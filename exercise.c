#include "exercise.h"
#include "munit.h"

float get_average(int x, int y, int z){
  return (float)(x+y+z)/3;
}

struct Coordinate new_coord(int x, int y, int z){
  struct Coordinate coord = {.x = x, .y = y, .z = z};
  return coord;
};

struct Coordinate scale_coordinate(struct Coordinate c, int factor){
  struct Coordinate scaled = {
    .x = c.x * factor,
    .y = c.y * factor,
    .z = c.z * factor,
  };
  return scaled;
}

float snek_score(
  int num_files,
  int num_contributors,
  int num_commits,
  float avg_bug_criticality
){
  int size_factor = num_files * num_commits;
  int complexity_factor = size_factor + num_contributors;
  float final_score = (float)(complexity_factor*avg_bug_criticality);
  return final_score;
}

char *get_temperature_status(int temp){
  if(temp < 70) {return "too cold";}
  else if (temp > 90) {return "too hot";}
  else {return "just right";};
}
