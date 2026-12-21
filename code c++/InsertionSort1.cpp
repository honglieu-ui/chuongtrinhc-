#include<iostream>
using namespace std;
void InsertionSort (int a[],int n)
{
	for(int i = 1;i<n;i++)
	{
		int x = a[i];
		int j = i - 1;
		
		while (j >= 0 && a[j]>x)
		{
			a[j+1] = a[j];
			j--;
		}
		a[j+1]=x;
	}
}
int main(){
	int n;
	int a[100];
	cout <<"Nhap so luong phan tu n: ";
	cin>>n;
	cout<<"Nhap "<<n<<" phan tu :\n";
	for(int i =0; i<n;i++)
	{
		cout<<"a["<<i<<"] = ";
		cin>>a[i];
	}
	InsertionSort(a,n);
	cout<<"\nMang sau khi sap xep :\n";
	for (int i = 0; i<n; i++)
	{
		cout<<a[i]<<" ";
	}
	cout<<endl;
	return 0 ;
}
