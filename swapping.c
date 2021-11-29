/*
** EPITECH PROJECT, 2021
** SWAPPING
** File description:
** SWAPPING
*/
void swap_elem(int *array , int index1 , int index2)
{
    int box;

    box = array[index1];
    array[index1] = array[index2];
    array[index2] = box;
}
