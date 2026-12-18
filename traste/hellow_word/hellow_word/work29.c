//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//void asd(int* arr, int len, int k);
//int main(void)
//{
//	int i;
//	int len;
//	int k;
//	int arr[] = { 1,2,3,4,5 };
//	scanf("%d", &k);
//	len = sizeof(arr) / sizeof(arr[0]);
//	asd(arr, len, k);
//	printf("%d\n", len);
//	for (i = 0;i < len;i++)
//	{
//		printf("%d", arr[i]);
//	}
//
//
//}
//void asd(int* arr, int len, int k)
//{
//	int i;
//	int j;
//	int temp;
//	for (i = 0;i < k;i++)
//	{
//		temp = arr[0];
//		for (j = 1;j < len;j++)
//		{
//			arr[j - 1] = arr[j];
//		}
//		arr[len - 1] = temp;
//	}
//}