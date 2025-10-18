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
 * @file <stats.h> 
 * @brief <Statistics and Analysing Data>
 *
 * <Couple of functions that can analyze an array of unsigned char data items 
 * and report analytics on the maximum, minimum, mean, and median of the data 
 * set. In addition, data set will be reordered from large to small>
 *
 * @author <Peter Barna>
 * @date <2025-10-17>
 *
 */
#ifndef __STATS_H__
#define __STATS_H__

#include <stdio.h>

/**
 * @brief Sorts an array in descending order
 *
 * This function sorts the given array from the largest element
 * to the smallest element using a simple bubble sort algorithm.
 *
 * @param ptr Pointer to the array to be sorted
 * @param count Number of elements in the array
 *
 * @return void
 */
void sort_array(unsigned char *ptr, unsigned char count);

/**
 * @brief Finds the mean (average) value of the elements in an array
 *
 * This function computes the arithmetic mean of all values
 * in the given data array.
 *
 * @param ptr Pointer to the array
 * @param count Number of elements in the array
 *
 * @return The mean value as an integer
 */
int find_mean(unsigned char *ptr, unsigned char count);

/**
 * @brief Finds the median value of the elements in an array
 *
 * The function assumes the array is already sorted.
 * If the array is not sorted, the user should call sort_array() first.
 *
 * @param ptr Pointer to the array
 * @param count Number of elements in the array
 *
 * @return The median value as an integer
 */
int find_median(unsigned char *ptr, unsigned char count);

/**
 * @brief Finds the smallest element in an array
 *
 * @param ptr Pointer to the array
 * @param count Number of elements in the array
 *
 * @return The minimum value in the array
 */
unsigned char find_minimum(unsigned char *ptr, unsigned char count);

/**
 * @brief Finds the largest element in an array
 *
 * @param ptr Pointer to the array
 * @param count Number of elements in the array
 *
 * @return The maximum value in the array
 */
unsigned char find_maximum(unsigned char *ptr, unsigned char count);

/**
 * @brief Prints the calculated statistics (min, max, mean, median)
 *
 * Displays the main statistical parameters in a formatted output.
 *
 * @param min Minimum value
 * @param max Maximum value
 * @param mean Mean value
 * @param median Median value
 *
 * @return void
 */
void print_statistics(unsigned char min, unsigned char max, int mean, int median);

/**
 * @brief Prints the array elements to the console
 *
 * Prints all elements of the given array in a single line, separated by spaces.
 *
 * @param ptr Pointer to the array
 * @param count Number of elements in the array
 *
 * @return void
 */
void print_array(unsigned char *ptr, unsigned char count);

#endif /* __STATS_H__ */
