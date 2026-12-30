# Sandpile addition

`sandpiles_sum` adds two stable 3 by 3 grids, leaving the stabilized result
in the first grid. Before each round it records which cells have at least
four grains, prints the current grid, and topples each recorded cell once.

Every orthogonal neighbor receives one grain. Grains that cross a boundary
are lost. Recording the unstable cells first prevents a newly overloaded
cell from toppling until the next round. A stable sum produces no output.
