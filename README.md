# Greedy Set Cover Solver

## Description
This project is a greedy approach to the combinatorial "set-cover" problem in C++.
We simulate this by a collection of radio stations, states each station covers,
and the states we want to service for our new radio show.

## Files
- `main.cpp`: Entry of program
- `main.h`: Has all necessary includes
- `Station.cpp`: Initializes a hashmap of example radio stations
- `Station.h`
- `CalcStations.cpp`: Greedy set cover logic
- `CalcStations.h` 

## Features
- Object-Oriented design
- Greedy approximation algorithm
- STL containers
- Set operations
- Modular implementation

## Overview of Algorithm
1. Maintain the set of currently uncovered states.
2. Evaulate every station.
3. Select the station that covers the most of the currently uncovered states.
4. Remove the states that the best station covers.
5. Repeat until all required states have coverage.

## Complexity
- Time: O(S x N)
with S = number of states, N = number of stations.

## Example
- Input: {"MT", "WA", "OR", "ID", "NV", "UT", "AZ"} 
- Output:
********** Optimized Stations **********
Station name: kfive States covered: AZ 
Station name: kone States covered: ID NV UT 
Station name: kthree States covered: OR 
Station name: ktwo States covered: MT WA 
***************************************
