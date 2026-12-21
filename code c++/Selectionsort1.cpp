#include<iostream>
#include<algorithm>
using namespace std;

void SelectionSort( int a[],int n)
{
	for(int i = 0; i<n - 1; i++)
	{ int min = i ;
	for (int j = i + 1; j<n;j++)
	{
		if(a[min] > a[j])
		{
			min = j;
		}
	}
	swap(a[i], a[min]);
	}
}
int main(){
	int n;
	int a[100];
	cout<<"Nhap so luong phan tu n : ";
	cin>>n;
	cout<<"Nhap "<<n<<" phan tu :\n";
	for ( int i = 0 ; i < n; i++)
	{ 
	cout<<"a["<<i<<"]= ";
	cin>>a[i];
	}
	SelectionSort(a,n);
	cout<<"\nMang sau khi sap xep :\n";
	for( int i =0 ;i<n;i++)
	{
		cout<<a[i]<<" ";
	}
	cout<<endl;
	return 0 ;
}
