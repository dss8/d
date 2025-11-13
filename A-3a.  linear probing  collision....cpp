#include<iostream>
#include<cstring>
using namespace std;

struct customer{
	char name[10];
	int mobileNo;
};

int main()
{
	int i;
	customer LPhash[10];
	for(i=0;i<10;i++)
	{
		strcpy(LPhash[i].name,"unknown");
		LPhash[i].mobileNo=-1;
		cout<<i<<"  "<<LPhash[i].name<<"  "<<LPhash[i].mobileNo<<" \n";
	}
	int a,h;
	cout<<"\n how many records you want to store:";
	cin>>a;
	
	int tno;
	char tname[10];
	for(i=1;i<=a;i++)
	{
		
		cout<<"\n enter name of the client:";
		cin>>tname;
		cout<<"\n  enter mobile number of client:";
		cin>>tno;
		
		int t=0;
		int j=0;
		while(tname[j]!='\0')
		{
		  t=t+tname[j];
	      j++;
		}
		h=t%10;
		cout<<"\n hash value for "<<tname<<"   is   "<<h;
		if(LPhash[h].mobileNo==-1)
		{
			strcpy(LPhash[h].name,tname);
			LPhash[h].mobileNo=tno;
		}
		else
		{
			cout<<"\n collision is occured for  "<< tname;
			for(int k=1;k<10;k++)
			{
				h=(h+k)%10;
				if(LPhash[h].mobileNo==-1)
		       {
			      strcpy(LPhash[h].name,tname);
			      LPhash[h].mobileNo=tno;
	        	break;
	           }
			}
		}
		
	}
	cout<<"\n updated data for linear probing is :";
	for(i=0;i<10;i++)
	{
		
		cout<<i<<"  "<<LPhash[i].name<<"  "<<LPhash[i].mobileNo<<" \n";
	}
	return 0;
}
