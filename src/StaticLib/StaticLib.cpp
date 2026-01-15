#define WIN32_LEAN_AND_MEAN             // Windows ヘッダーからほとんど使用されていない部分を除外する
#include "Windows.h"                    // Windows API の機能定義

#include "../include/lib_func.h"

// クイックソート(引数が不適切であればfalseを返す)
bool quick_sort(item* begin, const item* end)
{
	// ToDo: クイックソートで並び替えてください
	//leftが大きい、rightが小さい
	if (begin == NULL || end == NULL)
		return false;

	if (end < begin)
		return false;

	if (end - begin <= 1)
		return true;

	item* left = begin;
	item* right = const_cast<item*>(end) - 1;

	item pivot = *begin;

	while (left < right) {
		while (left < right && right->key >= pivot.key) {
			right--;
		}
		if (left < right) {
			*left++ = *right;
		}
		while (left < right && left->key <= pivot.key) {
			left++;
		}
		if (left < right) {
			*right-- = *left;
		}
	}

	*left = pivot;

	quick_sort(begin, left);
	quick_sort(left + 1, end);

	return true;
}
