#include<iostream>
#include<cstring>
#define N 100000  // 定义常量 
using namespace std;
bool slove(char s[]){
	char rs[N]; //构造相反字符串
	int n = strlen(s); // 求出字符串长度 
	for(int i=n-1;i>=0;i--){
		rs[i]=s[n-i-1];
	}
	rs[n]='\0';
	if(strcmp(s,rs) == 0) 
	return true;
	else 
	return false;
}

int main(){
	char s[N];
	cin>>s;
	if(slove(s)){
		cout<<"Yes"<<endl; 
	}else {
		cout<<"No"<<endl;
	}
}
