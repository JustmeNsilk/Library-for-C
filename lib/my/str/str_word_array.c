/*
** EPITECH PROJECT, 2025
** base_project
** File description:
** str_word_array.c
*/

#include "define.h"
#include "str.h"
#include "array.h"
#include <stdio.h>

char **str_wrd_array(char const *str, char const delim)
{
    char **array = create_array();
    char *temp = NULL;
    int end = 0;
    int idx = 0;

    if (!str || !array){
        free(array);
        return NULL;
    }
    for (; str[idx]; idx++){
        if (str[idx] == delim){
            temp = malloc(sizeof(char) * ((idx - end) + 1));
            append_array(&array, my_strncpy(&str[end], temp, idx - end));
            end = idx + 1;
        }
    }
    temp = malloc(sizeof(char) * ((idx - end) + 1));
    append_array(&array, my_strncpy(&str[end], temp, idx - end));
    return array;
}
