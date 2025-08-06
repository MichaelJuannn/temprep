#pragma once


struct Coordinate {
	int x;
	int y;
	int z;
};

struct Coordinate new_coord(int x, int y, int z);
struct Coordinate scale_coordinate(struct Coordinate c, int factor);

float get_average(int x, int y, int z);
