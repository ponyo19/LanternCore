.section .text
.globl _start

.equ I2S_BASE, 0x100
.equ CONFIG,   0x04
.equ RX_LEFT,  0x08
.equ RX_RIGHT, 0x0C
.equ TX_LEFT,  0x10
.equ TX_RIGHT, 0x14


_start:
    li t0, I2S_BASE
    # data width = 16, slot width = 32
    li t1, 0b00001000      
    sb t1, 0x04(t0)     

    # Confirm if the write success
    lbu t2, 0x04(t0)       
    bne t2, t1, FAIL
  
    # clk_div = 30
    li t1, 0x1E
    sb t1, 0x05(t0)

    # Confirm if the write success
    lbu t2, 0x05(t0)       
    bne t2, t1, FAIL

    # Turn on RX, TX and clock
    li t1, 0b00000111
    sb t1, 0x00(t0)

    # Confirm if the write success
    lbu t2, 0x00(t0)       
    bne t2, t1, FAIL

WAIT_RX:
    # Continue waiting until not empty
    lbu  t2, 0x1C(t0)
    andi t2, t2, (1 << 5)
    bne  t2, zero, WAIT_RX

    # If not empty
    lw t3, RX_LEFT(t0)
    lw t4, RX_RIGHT(t0)

WAIT_TX:
    # Continue waiting until not full
    lbu  t2, 0x01C(t0)
    andi t2, t2, (1 << 2)
    bne  t2, zero, WAIT_TX

    sw t3, TX_LEFT(t0)
    sw t4, TX_RIGHT(t0)
    j WAIT_RX

FAIL: 
    li t3, 0xDEADBEEF
    sw t3, TX_LEFT(t0)       # Write failure to TX_DATA_L

HALT: 
    j HALT
