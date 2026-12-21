#include<iostream>
#include<algorithm>
using namespace std;
void BubbleSort(int a[], int n)
{
	for( int i = 0;i<n -1; i++)
	{
		for(int j = 0;j<n -1 - i;j++)
		{
		if (a[j]>a[j +1])
		{
			swap(a[j], a[j+1]);
		}	
		}
	}
}
int main(){
	int n;
	int a[100];
	cout<<"Nhap so luong phan tu n :";
	cin>>n;
	cout<<"Nhap "<<n<<" phan tu :\n";
	for ( int i = 0; i <n; i ++)
	{
		cout<<"a["<<i<<"]= ";
		cin>>a[i];
	}
	BubbleSort(a, n);
	cout<<"\nMang sau khi sap xep :\n";
	for (int i =0;i<n;i++)
	{
		cout<<a[i]<<" ";
	}
	cout<<endl;
	return 0 ;
}
