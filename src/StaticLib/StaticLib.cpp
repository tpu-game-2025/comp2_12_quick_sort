#define WIN32_LEAN_AND_MEAN             // Windows ヘッダーからほとんど使用されていない部分を除外する
#include "Windows.h"                    // Windows API の機能定義

#include "../include/lib_func.h"

// クイックソート(引数が不適切であればfalseを返す)
bool quick_sort(item* begin, const item* end)
{
	// ToDo: クイックソートで並び替えてください
	// 引数チェック
	if (begin == NULL || end == NULL) return false;
	if (end < begin) return false;

	// 要素数 0 or 1 は成功
	if (end - begin <= 1) return true;

	// ピボットを中央要素にする
	item* left = begin;
	item* right = (item*)end - 1;
	item pivot = *(begin + (end - begin) / 2);

	// ピボットを基準に左右へ振り分ける
	while (left <= right)
	{
		while (left->key < pivot.key) left++;   // 左ポインタを右へ進める
		while (right->key > pivot.key) right--; // 右ポインタを左へ戻す
		// 二つを交換する
		if (left <= right)
		{
			item tmp = *left;
			*left = *right;
			*right = tmp;
			left++;
			right--;
		}
	}

	// 再帰呼び出し
	if (begin < right + 1)
	{
		if (!quick_sort(begin, right + 1)) return false;
	}
	if (left < end)
	{
		if (!quick_sort(left, end)) return false;
	}

	return true;
}
