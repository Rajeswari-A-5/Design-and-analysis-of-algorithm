CC := gcc
CFLAGS := -Wall -O2
BIN_DIR := bin

# Map of target name -> source file
PROGRAMS := \
	binary_search:src/01_binary_search/binary_search.c \
	max_min:src/02_max_min/max_min.c \
	merge_sort:src/03_merge_sort/merge_sort.c \
	quick_sort:src/04_quick_sort/quick_sort.c \
	knapsack_dp:src/05_knapsack_dp/knapsack_dp.c \
	floyd_warshall:src/06_floyd_warshall/floyd_warshall.c \
	fractional_knapsack:src/07_fractional_knapsack_greedy/fractional_knapsack.c \
	prims:src/08_prims_mst/prims.c \
	kruskals:src/09_kruskals_mst/kruskals.c \
	n_queens:src/10_n_queens/n_queens.c \
	sum_of_subsets:src/11_sum_of_subsets/sum_of_subsets.c \
	graph_coloring:src/12_graph_coloring/graph_coloring.c \
	hamiltonian_cycle:src/13_hamiltonian_cycle/hamiltonian_cycle.c \
	fifteen_puzzle:src/14_fifteen_puzzle/fifteen_puzzle.c

.PHONY: all clean $(foreach p,$(PROGRAMS),$(word 1,$(subst :, ,$(p))))

all: $(BIN_DIR)
	@$(foreach p,$(PROGRAMS), \
		$(CC) $(CFLAGS) $(word 2,$(subst :, ,$(p))) -o $(BIN_DIR)/$(word 1,$(subst :, ,$(p))) &&) true
	@echo "Built all programs into $(BIN_DIR)/"

$(BIN_DIR):
	mkdir -p $(BIN_DIR)

# Pattern rule: `make <program_name>` builds just that one
define BUILD_RULE
$(word 1,$(subst :, ,$(1))): $(BIN_DIR)
	$(CC) $(CFLAGS) $(word 2,$(subst :, ,$(1))) -o $(BIN_DIR)/$(word 1,$(subst :, ,$(1)))
endef
$(foreach p,$(PROGRAMS),$(eval $(call BUILD_RULE,$(p))))

clean:
	rm -rf $(BIN_DIR)
