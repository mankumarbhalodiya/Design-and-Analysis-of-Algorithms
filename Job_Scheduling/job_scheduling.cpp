#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
struct Job{
	int id;
	int profit;
	int deadline;
};
bool compareJobs(Job& a, Job &b){
	return a.profit>b.profit;
}
void scheduleJobs(vector<Job>& jobs){
	sort(jobs.begin(),jobs.end(), compareJobs);
	int maxSlot = 0;                                
	for(const auto& j:jobs){
		maxSlot = max(maxSlot, j.deadline);
	}
	vector<int> slots(maxSlot, 0);
	int totalProfit = 0;
	
	for(const auto& j:jobs){
		for(int i = j.deadline-1;i>-1;i--){
			if(slots[i]==0){
				slots[i] = j.id;
				totalProfit += j.profit;
				break;
			}
		}
	}
	cout<<endl<<"Total Profit: "<<totalProfit<<endl;
	cout<<"Allocated Jobs are: ";
	for(int i =0;i<maxSlot;i++){
		cout<<endl<<slots[i];
	}
}
int main(){
	vector<Job> jobs = {
		{1,30,3},
		{2,10,2},
		{3,20,1},
		{4,40,1}
	};
	scheduleJobs(jobs);
	return 0;
}