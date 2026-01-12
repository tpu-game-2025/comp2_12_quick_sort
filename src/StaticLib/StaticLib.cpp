#define WIN32_LEAN_AND_MEAN             // Windows ヘッダーからほとんど使用されていない部分を除外する
#include "Windows.h"

#include "../include/lib_func.h"

/* 要素の入れ替え */
static void swap_item(item* a, item* b)
{
    item tmp = *a;
    *a = *b;
    *b = tmp;
}

/* クイックソート本体（再帰） */
static void quick_sort_impl(item* left, item* right)
{
    if (left >= right)
        return;

    int pivot = (left + (right - left) / 2)->key;
    item* i = left;
    item* j = right;

    while (i <= j)
    {
        while (i->key < pivot)
            i++;
        while (j->key > pivot)
            j--;

        if (i <= j)
        {
            swap_item(i, j);
            i++;
            j--;
        }
    }

    if (left < j)
        quick_sort_impl(left, j);
    if (i < right)
        quick_sort_impl(i, right);
}

// クイックソート(引数が不適切であればfalseを返す)
bool quick_sort(item* begin, const item* end)
{
    if (begin == NULL || end == NULL || begin >= end)
        return false;

    // end は「最後の要素の1つ後」なので -1 する
    quick_sort_impl(begin, (item*)end - 1);
    return true;
}