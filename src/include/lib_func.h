#pragma once   // インクルードガード

#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct item_
{
    int key;
    char value[256];
} item;

// クイックソート（引数が不適切であれば false）
bool quick_sort(item* begin, const item* end);

#ifdef __cplusplus
} // extern "C"
#endif

/* ===== 実装部 ===== */

static void swap_item(item* a, item* b)
{
    item tmp = *a;
    *a = *b;
    *b = tmp;
}

static void quick_sort_impl(item* left, item* right)
{
    if (left >= right)
        return;

    int pivot = (left + (right - left) / 2)->key;
    item* i = left;
    item* j = right;

    while (i <= j)
    {
        while (i->key < pivot) i++;
        while (j->key > pivot) j--;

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

bool quick_sort(item* begin, const item* end)
{
    if (!begin || !end || begin >= end)
        return false;

    // end は「末尾の1つ後」なので -1 する
    quick_sort_impl(begin, (item*)end - 1);
    return true;
}
