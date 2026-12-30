# Slide line

`slide_line` compacts nonzero integers toward the requested end of a row.
Only an unmerged value may be paired with the next equal value. Each entry
is read once and the unused positions are cleared. The algorithm takes
linear time and constant extra space.

The function returns zero for a missing or empty row, an unknown direction,
or a sum outside the range of an `int`. An overflow detected during a slide
can leave earlier entries updated.
