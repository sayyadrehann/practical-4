#include <bits/stdc++.h>
using namespace std;


int constraint=5;


int maxcrossum(int arr[],int l,int m,int h){
 int leftsum=INT_MIN,sum=0;


 for(int i=m;i>=l;i--){
  sum+=arr[i];
  if(sum<=constraint&&sum>leftsum) leftsum=sum;
 }
 int rightsum=INT_MIN; sum=0;


 for(int i=m+1;i<=h;i++){
  sum+=arr[i];
  if(sum<=constraint&&sum>rightsum) rightsum=sum;
 }
 if(leftsum==INT_MIN) 
return rightsum;
 if(rightsum==INT_MIN)
 return leftsum;
 return leftsum+rightsum;
}


int maxsum(int arr[],int l,int h){
 if(l>h) return INT_MIN;
 if(l==h) return (arr[l]<=constraint)?arr[l]:INT_MIN;
 int m=l+(h-l)/2;
 int left=maxsum(arr,l,m);
 int right=maxsum(arr,m+1,h);
 int cross=maxcrossum(arr,l,m,h);
 int f=max({left,right,cross});
 return (f>constraint)?constraint:f;
}


int main(){
 int arr[]={2,1,3,4};
 int n=sizeof(arr)/sizeof(arr[0]);
 cout<<maxsum(arr,0,n-1)<<endl;
 return 0;
}


