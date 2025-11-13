#include<iostream>
#include<cstring>
using namespace std;

struct customer{
	char name[10];
	int mobileNo;
};

int main()
{
	customer DHhash[10];
	int i;
	for(i=0;i<10;i++)
	{
		
		strcpy(DHhash[i].name,"unknown");
		DHhash[i].mobileNo=-1;
		cout<<i<<" "<<DHhash[i].name<<" "<<DHhash[i].mobileNo<<"\n";
	}
	int a,h,h1,h2,k;
	int tno;
	char tname[10];
	cout<<"\nhow many record you want to store:";
	cin>>a;
	for(i=1;i<=a;i++)
	{
	   cout<<"\nenter the name of customer: ";
	   cin>>tname;
	   cout<<"\nenter mobile no of customer:";
	   cin>>tno;
	   
	   int t=0;
	   int j=0;
	   while(tname[j]!='\0')
	   {
	   	t=t+tname[j];
	   	j++;
	   }
	   h=t%10;
	   h2=7-(t%7);
	   cout<<" \nhash value for "<<tname<<"  is  "<<h;
	   if(DHhash[h].mobileNo==-1)
	   {
	   	strcpy(DHhash[h].name,tname);
	   	DHhash[h].mobileNo=tno;
	   	
	   }
	   else
	   {
	   	cout<<"\n collision has been occured for "<<tname;
	   	for(k=1;k<10;k++)
	   	{
	   		h=(h+k*h2)%10;
	   		if(DHhash[h].mobileNo==-1)
	   		{
	   		    strcpy(DHhash[h].name,tname);
	   	        DHhash[h].mobileNo=tno;	
	   	        break;
			}
			
		}
	   	
	  }	
   }
	cout<<" \nupdated hash table for double hashing:\n ";
	for(i=0;i<10;i++)
	{
		cout<<i<<"  "<<DHhash[i].name<<"  "<<DHhash[i].mobileNo<<"\n";
	}
	return 0 ;
}
