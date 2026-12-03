
#include<iostream>
#include<vector>
#include<string>

using namespace std;

int solve(vector<vector<int>> &dp, vector<int> & beautiful,  int idx, int sum, int n){
	
	if(sum==n){
		return 1 ;
	}
	
	if(idx==beautiful.size() || sum>n){
		return 0;
	}
	
	if(dp[idx][sum]!=-1){
		return dp[idx][sum];
	}
	int take = 0;
	 take += solve(dp,beautiful,idx+1,sum+beautiful[idx],n);
	int nottake=0;
	 nottake += solve(dp,beautiful,idx+1,sum,n);
	
	return dp[idx][sum]=take+nottake;
}
int main(){
	vector<int>beautiful;
	int n;
	cin>>n;
	for(int i = 1;i<=n;i++){
		
		if(to_string(i).find('9')!=string::npos){
			beautiful.push_back(i);	
		}
	}
	
	vector<vector<int>>dp (beautiful.size()+1, vector<int> (n+1,-1) );
	int ans = 0;
	ans=solve(dp,beautiful,0,0,n);
	cout<<"the answer is"<< ans;
}
