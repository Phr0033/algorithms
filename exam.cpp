#include<iostream>
#include<vector>
using namespace std;
bool check(vector<int>&nums,int n)
{
    int cnt=0;
    int pre=INT_MIN;
    int cur=0;
    while(2*cur+1<n)
    {
        cur=2*cur+1;
    }
    while (cnt<n)
    {
       if(nums[cur]<=pre)
        {
            return false;
        }
        pre=nums[cur];
        cnt++;
        if (cnt == n) return true;
        if(2*cur+2<n)
        {
            cur=2*cur+2;
            while(2*cur+1<n)
                {
                    cur=2*cur+1;
                }
        }
        else
        {
           while (cur > 0) {
                int parent = (cur - 1) / 2;
                if (2 * parent + 1 == cur) { // 若当前是左孩子，后继就是父节点
                    cur = parent;
                    break; 
                }
                cur = parent; // 若当前是右孩子，继续向上找
            }
        }
    }
    return true;
}
int main()
{

}