/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are 
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material. 
 *
 *****************************************************************************/
/**
 * @file stats.c 
 * @brief Statistics and Analysing Data
 *
 * <Couple of functions that can analyze an array of unsigned char data items 
 * and report analytics on the maximum, minimum, mean, and median of the data 
 * set. In addition, data set will be reordered from large to small>
 *
 * @author <Peter Barna>
 * @date <2025-10-17>
 *
 */



#include <stdio.h>
#include "stats.h"

/* Size of the Data Set */
#define SIZE (40)

void main() {

  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                              114, 88,   45,  76, 123,  87,  25,  23,
                              200, 122, 150, 90,   92,  87, 177, 244,
                              201,   6,  12,  60,   8,   2,   5,  67,
                                7,  87, 250, 230,  99,   3, 100,  90};

  /* Other Variable Declarations Go Here */
  sort_array(test, SIZE);
  unsigned char minimum = find_minimum(test, SIZE);
  unsigned char maximum = find_maximum(test, SIZE);
  int mean = find_mean(test, SIZE);
  int median = find_median(test, SIZE);

  print_statistics(minimum, maximum, mean, median);
  print_array(test, SIZE);
}
  
  /* Statistics and Printing Functions Go Here */
  unsigned char find_minimum(unsigned char *ptr, unsigned char count) {
    unsigned char min = ptr[0];
    for (unsigned char i = 1; i < count; i++) {
      if (ptr[i] < min){
        min = ptr[i];
	  }
    }
    return min;
  }

  unsigned char find_maximum(unsigned char *ptr, unsigned char count) {
    unsigned char max = ptr[0];
    for (unsigned char i = 1; i < count; i++) {
      if (ptr[i] > max){
        max = ptr[i];
	  }
    }
    return max;
}

  void sort_array(unsigned char * ptr, unsigned char count){
  	if ( ptr == NULL || count == 0){
		return 0;
	}
	for (unsigned char i = 0; i < count - 1; i++) {
	  for (unsigned char j = 0; j < count - i - 1; j++) {
        if (ptr[j] < ptr[j + 1]) {
          unsigned char temp = ptr[j];
          ptr[j] = ptr[j + 1];
          ptr[j + 1] = temp;
        }
      }
	}
  }

  int find_mean(unsigned char * ptr, unsigned char count){
    if (ptr == NULL || count == 0){
      return 0;
    }
	
    unsigned int sum = 0;
    for (unsigned char i = 0; i < count; i++) {
      sum += ptr[i];
    }

    return sum / count;
  }
  
  void print_statistics(unsigned char min, unsigned char max, int mean, int median) {
    printf("Minimum: %d\n", min);
    printf("Maximum: %d\n", max);
    printf("Mean: %d\n", mean);
    printf("Median: %d\n", median);
  }
  
  void print_array(){
    printf("Array:\n");
    for (unsigned char i = 0; i < SIZE; i++) {
      printf("%3d ", test[i]);
    }
    printf("\n");
  }
  
  int find_median(unsigned char *ptr, unsigned char count) {
    if (ptr == NULL || count == 0) {
        return 0;
    }

    if (count % 2 == 0) {
        unsigned char mid1 = ptr[(count / 2) - 1];
        unsigned char mid2 = ptr[count / 2];
        return (mid1 + mid2) / 2;
    } 
	
    else {
        return ptr[count / 2];
    }
}

/* Add other Implementation File Code Here */
