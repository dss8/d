#include<iostream>
using namespace std;
char expr[20];
class WP{
	public:
		int max;
		int top;
		char S[10];
		WP()
		{
			max=10;
			top=-1;
		}
		int isempty();
		int isfull();
		void push(char);
		char pop();
		void check(char expr[]);
		
};
int main()
{
	WP w1;
	cout<<"\n enter expression:";
	cin>>expr;
	w1.check(expr);
	return 0;
}
int WP::isempty()
{
	if(top==-1)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

int WP::isfull()
{
	if(top==max-1)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}
void WP::push(char ch)
{
	if(!isfull())
	{
		top++;
		S[top]=ch;
	}
	else
	{
		cout<<"stack overflow";
	}
}
char WP::pop()
{
	char temp;
	if(!isempty())
	{
		temp=S[top];
		top--;
		return temp;
	}
	else
	{
		cout<<"stack underflow";
		return 0;
	}
}
void WP::check(char expr[])
{
    int	flag=0;
	int i=0;
	char ch,ch1;
	while(expr[i]!='\0')
	{
		ch=expr[i];
		if(ch=='('||ch=='['||ch=='{')
		{
			push(ch);
		}
		else if(ch==')'||ch==']'||ch=='}')
		{
			ch1=pop();
			if((ch1=='('&&ch!=')')||
			(ch1=='['&&ch!=']')||
			(ch1=='{'&& ch!='}'))
			{
				flag=1;
			}
		}
		i++;
	}
	if(flag==0&&isempty())
	{
		cout<<"\n well parenthesized";
	}
	else
	{
		cout<<"\n not well parenthesized";
	}
}
