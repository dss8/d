#include<iostream>
#include<cstring>
using namespace std;

struct customer{
	char name[10];
	int mobileNo;
};
int main()
{
	customer QPhash[10];
	int i;
	char tname[10];
	for(i=0;i<10;i++)
	{
		strcpy(QPhash[i].name,"unknown");
		QPhash[i].mobileNo=-1;
		cout<<i<<" "<<QPhash[i].name<<"  "<<QPhash[i].mobileNo<<"\n";
	}
	int a,tno,h,k;
	cout<<"\nhow many record you want to search:";
	cin>>a;
	
	for(i=1;i<=a;i++)
	{
	   
	   cout<<"\nenter name of customer:";
	   cin>>tname;
	   cout<<"\nenter mobile number of customer:";
	   cin>>tno;
	   int t=0;
	   int j=0;
	   while(tname[j] !='\0')
	   {
		  t=t+tname[j];
		   j++;
    	}
	   h=t%10;
	   cout<<"\nhash value for  "<<tname<<" is "<<h;
	    if(QPhash[h].mobileNo==-1)
	   {
		  strcpy(QPhash[h].name,tname);
	      QPhash[h].mobileNo=tno;
	   }
	  else
	  {
		for(k=0;k<10;k++)
		{
		
	       h=(h+k*k)%10;
		   if(QPhash[h].mobileNo==-1)
		   {
			  strcpy(QPhash[h].name,tname);
			  QPhash[h].mobileNo=tno;
			  break;
		   }
		
	    }
	  }
   }
  cout<<"\nupdated hash table using quadratic probing is :";
  for(i=0;i<10;i++)
  {
  	cout<<i<<"  "<<QPhash[i].name<<"  "<<QPhash[i].mobileNo<<" \n";
  }
  return 0;
}
