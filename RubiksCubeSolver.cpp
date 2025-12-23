#include<bits/stdc++.h>
using namespace std;
vector<string>s[7];

void print()
{
	cout<<"Current State: "<<endl;
	cout<<"   ";
	for(int i=0;i<2;i++){
		cout<<s[3][i]<<endl;
		if(i<1)cout<<"   ";
	}

	for(int i=0;i<2;i++){
		cout<<s[2][i]<<" ";
		cout<<s[1][i]<<" ";
		cout<<s[5][i]<<" ";
		cout<<s[4][i]<<" ";
		cout<<endl;
	}
	cout<<"   ";
	for(int i=0;i<2;i++){
		cout<<s[6][i]<<endl;
		cout<<"   ";
	}
	cout<<endl;

}

void U1()
{
	swap(s[3][0][1],s[1][0][1]);
	swap(s[3][1][1],s[1][1][1]);

	swap(s[1][0][1],s[6][0][1]);
	swap(s[1][1][1],s[6][1][1]);

	swap(s[6][0][1],s[4][0][1]);
	swap(s[6][1][1],s[4][1][1]);

	swap(s[5][0][0],s[5][0][1]);
	swap(s[5][0][0],s[5][1][0]);
	swap(s[5][1][0],s[5][1][1]);
	

	print();

}

void D1()
{
	swap(s[6][0][1],s[1][0][1]);
	swap(s[6][1][1],s[1][1][1]);

	swap(s[1][0][1],s[3][0][1]);
	swap(s[1][1][1],s[3][1][1]);

	swap(s[3][0][1],s[4][0][1]);
	swap(s[3][1][1],s[4][1][1]);

	swap(s[5][0][0],s[5][0][1]);
	swap(s[5][0][1],s[5][1][1]);
	swap(s[5][1][0],s[5][1][1]);



	print();
}

void R1()
{
	swap(s[2][1][0],s[1][1][0]);
	swap(s[2][1][1],s[1][1][1]);

	swap(s[2][1][0],s[4][1][0]);
	swap(s[2][1][1],s[4][1][1]);

	swap(s[5][1][0],s[4][1][0]);
	swap(s[5][1][1],s[4][1][1]);

	swap(s[6][0][0],s[6][0][1]);
	swap(s[6][0][0],s[6][1][0]);
	swap(s[6][1][0],s[6][1][1]);

	print();
}

void L1()
{
	swap(s[2][1][0],s[1][1][0]);
	swap(s[2][1][1],s[1][1][1]);

	swap(s[5][1][0],s[1][1][0]);
	swap(s[5][1][1],s[1][1][1]);

	swap(s[5][1][0],s[4][1][0]);
	swap(s[5][1][1],s[4][1][1]);

	

	swap(s[6][0][0],s[6][1][0]);
	swap(s[6][0][0],s[6][0][1]);
	swap(s[6][0][1],s[6][1][1]);

	print();
}

void U2()
{
	swap(s[1],s[3]);
	swap(s[1],s[6]);
	swap(s[6],s[4]);

	swap(s[5][0][0],s[5][0][1]);
	swap(s[5][0][0],s[5][1][0]);
	swap(s[5][1][0],s[5][1][1]);

	swap(s[2][0][0],s[2][0][1]);
	swap(s[2][0][1],s[2][1][1]);
	swap(s[2][1][0],s[2][1][1]);

	print();
}

void D2()
{
	swap(s[1],s[6]);
	swap(s[1],s[3]);
	swap(s[3],s[4]);

	swap(s[5][0][0],s[5][0][1]);
	swap(s[5][0][0],s[5][1][0]);
	swap(s[5][1][0],s[5][1][1]);

	swap(s[2][0][0],s[2][0][1]);
	swap(s[2][0][1],s[2][1][1]);
	swap(s[2][1][0],s[2][1][1]);

	print();
}



int main()
{
	for(int i=1;i<=6;i++){
		s[i].resize(2);
	}
	s[1]={"WW","WW"};
	s[2]={"RR","RR"};
	s[3]={"OO","OO"};
	s[4]={"GG","GG"};
	s[5]={"BB","BB"};
	s[6]={"YY","YY"};

	print();
	R1();
	D1();

	return 0;
}