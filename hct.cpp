#include<bits/stdc++.h>


using namespace std;

void hct(vector<pair<int, int> > a, int k){
	int l = 0, r = a.size()-1;
	while(l < r){
		
		if(a[l].first + a[r].first == 2*k){
			cout << a[l].second <<  " " << a[r].second;
			return;
		}
		
		else if (a[l].first + a[r].first > 2*k){
			r--;
		}
		
		else if (a[l].first + a[r].first < 2*k){
			l++;
		}
	}
	cout << 0 << " " << 0;
}
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	
	int n, k;
	
	cin >> n >> k;
	
	vector<pair<int, int> > a(n);
	
	for(int i=0; i<n; i++){
		cin >> a[i].first;
		a[i].second = i+1;
	}
	
	sort(a.begin(), a.end());
	
	hct(a, k);
	
	return 0;
}

