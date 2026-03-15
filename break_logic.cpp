#include<iostream>
using namespace std;

int main(){
	
	
	int i=1;
	
	
	cout<<"enter number: ";
	cin>>i;
	
	while(i<=10)
{
		
		if(i==7)
		{
			
		i++;
		break;
		
		}
		
		else
		{
		cout<<i<<endl;
		i++; 		   //Jab ik bar statement mn break lg gya to agle statement mn loop ni jayge chahy increment bi lga ho
 		}

}
}
