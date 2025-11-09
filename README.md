# CRASH - hAHS CRuncher

*Crunching hashes for metrics.*

This is a research-toy project for which the main goal is to create a
set of hashes from a set of files. The calculated set should stay
preserved, so that could be compared with another. The outcome of such
comparison should give compare ratio of how many files have changed.

For practical reasons, the project's implementation was done with two
different technologies.  One, using C++ and the other using
Python. This is to see whether there would be significant difference
in efficiency, so that eventually one may be chosen later taking into
consideration complexity of each.

## The Roadmap

Thees are the following features that should be implemented to achieve
the set goal.

1. [ ] Calculate MD5 (or other) hash from each file from a given
       directory (recursively).
2. [ ] Save the set of calculated hashes into a file (binary or text).
3. [ ] Implement function for calculation the compare ratio.
4. [ ] Extra: Send an email or notification to a listening agent when
       certain conditions for the compare ratio were met.
