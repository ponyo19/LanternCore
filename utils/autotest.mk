# Run each test suite's Makefile under the listed test roots.
ROOT_DIR   := $(abspath $(dir $(lastword $(MAKEFILE_LIST)))/..)
TEST_ROOTS ?= $(ROOT_DIR)/ip/core/tests \
              $(ROOT_DIR)/ip/interconnect/OBI/tests

TEST_MAKEFILES := $(foreach r,$(TEST_ROOTS),$(wildcard $(r)/*/Makefile))
TEST_DIRS      := $(patsubst %/Makefile,%,$(TEST_MAKEFILES))

test_all:
	@if [ -z "$(TEST_MAKEFILES)" ]; then \
		echo "No test Makefiles found under: $(TEST_ROOTS)" >&2; \
		exit 1; \
	fi
	@status=0; \
	for dir in $(TEST_DIRS); do \
		echo "==> Running tests in $$dir"; \
		$(MAKE) -C "$$dir" || status=$$?; \
	done; \
	exit $$status

.PHONY: test_all