#include<string>
using namespace std;
int main()
{
	int id,credit,dept,fee,final,d;
	float discount;
	char category,name[20];
	cout<<"Enter your student ID";
	cin>>id;
	cout<<"\nEnter your name:";
	cin>>name;
	cout<<"\n1.Computer science\n2.Information technology\n3.Electronics\n4.Mechanical\n5.Civil";
	cout<<"\nEnter your department(1/2/3/4/5):";
	cin>>dept;
	cout<<"\nA.Regular\nB.Scholarship\nC.Sports\nD.Merit\nEnter your categoryfrom above(A/B/C/D)";
	cin>>category;
	cout<<"\nEnter your credits:";
	cin>>credit;
	switch(dept)
	{
		case 1:
			{fee=1500*credit;}
			break;
		case 2:
			{fee=1400*credit;
			}break;
		case 3:
			{fee=1300*credit;
			}
		case 4:
			{fee=1200*credit;
			}break;
		case 5:
			{fee=1100*credit;
			}break;	
	}
	if(category=='A')
	{
		discount=fee*(0/100);final=fee-discount;
	cout<<"Basic fee:"<<fee;
	cout<<"discount :"<<discount;
	cout<<"Final fee ;"<<final;
		
	}
	else if(category=='B')
	{
		discount=fee*(25/100);
		final=fee-discount;
	cout<<"Basic fee:"<<fee;
	cout<<"discount :"<<discount;
	cout<<"Final fee ;"<<final;
	}
	else if(category=='C')
	{
		discount=0;
		d=fee*discount;
		final=fee-discount;
	cout<<"Basic fee:"<<fee;
	cout<<"discount :"<<discount;
	cout<<"Final fee ;"<<final;
	}
	else if(category=='D')
	{
		discount=(20/100);
		d=fee*discount;
		final=fee-discount;
	cout<<"Basic fee:"<<fee;
	cout<<"discount :"<<discount;
	cout<<"Final fee ;"<<final;
	}
	return 0;
}