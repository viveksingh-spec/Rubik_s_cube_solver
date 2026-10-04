Rubik's Cube Solver

This program finds the shortest way to solve any scrambled Rubik's Cube.

What it does: Takes a scrambled cube → Outputs the minimum moves needed to solve it (usually 16-18 moves)

How: Uses smart AI technique (IDA* with Pattern Databases) that pre-learns optimal solutions for cube parts, then uses that knowledge to solve any scrambled cube faster.

Result: Solves in hours instead of years compared to other methods.

Built based on Korf's research paper on pattern database heuristics.