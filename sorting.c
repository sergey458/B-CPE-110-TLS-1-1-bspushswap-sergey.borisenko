/*
** EPITECH PROJECT, 2021
** SORTING
** File description:
** SORTING
*/
#include "include/pushswap.h"
#include "include/my.h"
#include <stdio.h>

int restart(int *array, int size, int sorted)
{
    int i = 0;

    sorted = 1;
    while (i < size) {
        if (array[i] > array[i + 1]) {
            swap_elem(array, i, i + 1);
            sorted = 0;
        }
        i++;
    }
    return sorted;
}

void bubble_sort_array(int *array , int size)
{
    int sorted = 0;

    while (sorted != 1) {
        sorted = restart(array, size, sorted);
    }
}
