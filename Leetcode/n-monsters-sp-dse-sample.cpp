#include <iostream>
#include<algorithm>
#include<vector>
using namespace std;


int main() {
    // Your code goes here
    int n, exp;
    cin>>n;
    cin>>exp;
    
    vector<int>power;
    vector<int>bonus;
    
    for(int i=0;i<n;i++){
    	int p;
    	cin>>p;
    	power.push_back(p);
			
	}
	
	for(int i=0;i<n;i++){
    	int b;
    	cin>>b;
    	bonus.push_back(b);
	}
	
	vector<pair<int,int>> monsters;
	
	for(int i=0;i<n;i++){
		monsters.push_back({power[i],bonus[i]});
	}
	
	sort(monsters.begin(),monsters.end());
	int ans = 0;
	for( auto it: monsters){
		
		if(exp>=it.first){
			ans++;
			exp+=it.second;
		}else{
			break;
		}
	}

    cout<< ans;
}
