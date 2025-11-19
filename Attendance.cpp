#include <vector>
#include <iostream>
using namespace std;

bool fail_lecture(const vector<int>& attendance_records){
    int absent_count = 0;
    for(int i = 0; i < attendance_records.size(); ++i){
        absent_count += attendance_records[i] == 0;
    }

    return absent_count>=3;
}

int main(){
    vector<int> attendance = {0, 0, 1, 1, 1, 1, 1, 1, 1, 0};
    if(fail_lecture(attendance)){
        cout << "failed" << endl;
    }
}