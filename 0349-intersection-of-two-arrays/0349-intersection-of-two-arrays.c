#include<stdlib.h>

int* intersection(int* nums1, int nums1Size,
                  int* nums2, int nums2Size,
                  int* returnSize)
{
    int *result = (int *)malloc(nums1Size * sizeof(int));
    int k = 0;

    for(int i = 0; i < nums1Size; i++)
    {
        for(int j = 0; j < nums2Size; j++)
        {
            if(nums1[i] == nums2[j])
            {
                int l;

                for(l = 0; l < k; l++)
                {
                    if(result[l] == nums1[i])
                        break;
                }

                if(l == k)
                {
                    result[k] = nums1[i];
                    k++;
                }

                break;
            }
        }
    }

    *returnSize = k;
    return result;
}