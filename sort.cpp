#include<iostream>
#include<vector>
using namespace std;
void bubblesort(vector<int>&nums,int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=1;j<n-i;j++)
        {
            if(nums[j]<nums[j-1])
            {
                swap(nums[j],nums[j-1]);
            }
        }
    }
}
void selectsort(vector<int>&nums,int n)
{
    for(int i=0;i<n;i++)
    {
        int k=i;
        for(int j=k+1;j<n;j++)
        {
            if(nums[j]<nums[k])
            {
                k=j;
            }
        }
        swap(nums[k],nums[i]);
    }
}
int quicksortpartition1(vector<int>&nums,int left,int right)
{
    int pivot = nums[left];
    while (left < right)
    {
        while (left < right && nums[right] > pivot)
        {
            right--;
        }
        nums[left] =nums[right];
        while(left<right&&nums[left]<pivot)
        {
            left++;
        }
        nums[right]=nums[left];
    }
    nums[left]=pivot;
    return left;
}


int quicksortpartition2(vector<int>&nums,int left,int right)
{
    int pivot=nums[left];
    int s=left;
    while(left<=right)
    {
        while(left<=right&&nums[left]<=pivot)
        {
            left++;
        }
        while(left<=right&&nums[right]>=pivot)
        {
            right--;
        }
        if(left<right)
        {
            swap(nums[left],nums[right]);
        }
    }
    swap(nums[right],nums[s]);
    return right;
}
void quicksort(vector<int>&nums,int left,int right)
{
    if(right<=left)
    {
        return;
    }
    int p=quicksortpartition2(nums,left,right);
    quicksort(nums,left,p-1);
    quicksort(nums,p+1,right);
}
int main()
{
    vector<int>nums(4);
    nums[0]=2;
    nums[1]=5;
    nums[2]=3;
    nums[3]=10;
    quicksort(nums,0,3);
    for(int i=0;i<4;i++)
    {
        cout<<nums[i]<<endl;
    }
    system("pause");
    return 0;

}