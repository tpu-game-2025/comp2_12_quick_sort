#define WIN32_LEAN_AND_MEAN             // Windows ヘッダーからほとんど使用されていない部分を除外する
#include "Windows.h"                    // Windows API の機能定義

#include "../include/lib_func.h"

// クイックソート(引数が不適切であればfalseを返す)
bool quick_sort(item* begin, const item* end)
{
	if (begin == NULL || end == NULL || end < begin) return false;	
	if (end - begin <= 1) return true;
	//真ん中を基準として比べて処理速度をあげる
	item* mid = begin + (end - begin) / 2; //真ん中
	item pivot = *mid;                     

	item* left = begin;
	item* right = (item*)end - 1;

    while (left <= right)
    {
        //pivot より小さい間、leftを右にする
        while (left->key < pivot.key)
            left++;

        //pivot より大きい間、rightを左にする
        while (right->key > pivot.key)
            right--;

        //まだ交差していなければ交換
        if (left <= right)
        {
            item temp = *left;
            *left = *right;
            *right = temp;

            left++;
            right--;
        }
    }

    quick_sort(begin, right + 1); 
    quick_sort(left, end);       
	return true;

}
