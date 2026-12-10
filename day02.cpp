//Day 2: Fulminating Farmland
#include <iostream>
#include <vector>
#include <map>
#include <queue>
#include <functional>
#include <utility>

using namespace std;

int totalDistance(string input){
    string waypoint="roygbv";

    int n=input.size();
    long long sum=-1;
    int wayPointIndex=0;

    for(int i=0; i<n; i++){
        long long currSum=1;
        while(input[i]!=waypoint[wayPointIndex]){
            wayPointIndex=(wayPointIndex+1)%6;
            currSum++;
        }
        sum+=currSum;
        wayPointIndex=(wayPointIndex+1)%6;
    }
    return sum;

    
}

int maxDistance(string initialProgram){
    int n=initialProgram.size();
    string order="rvbgyo";
    unordered_map<char,int> freq;
    for(auto c:initialProgram){
        freq[c]++;
    }
    int gap=0;
    long long totalDistance=0;

    for(char c:order){
        if(freq[c]==0) {
            gap++;
            continue;
        }
        totalDistance+=6-gap;
        totalDistance+=(freq[c]-1)*6;
        gap=1;
    }
    return totalDistance;
    
}


int main() {
    string input = "vobbovyoybbvvryoyovbbrrbvvbbbyvyrboybyoovbybvbbborroovvvbvoyvovoybyybooybyyovvbbyoyroyobryryryyobovbbvyoyyyovorooyorbyobybrovbovoryrybbvvvbrbyoboyrroyybyrbvoorbovvbbryyoobovrobovrbyyyyvbrorryyorroryoyroobrvoyrbrybobbbbrvrrbbvrvvvorrvrovbrrbbrovvyrbovborbrrorybrvrvroyyboobroroorbovrvbrbvvbbooryoyryyvoobrboybvyyrbvyyyobvborvroovyyrybbrrbvobbbbrvrbroybbyyoybvboooobrovrorybovbbyybvvybrrbrbvyrrboboyroyoyybybrbyyrvroyrbrbovbbbbvoyoyrrrybbybbbbybbrrorbobooyoyryybbobobbbbrbbyyvbybrrovybvbrobybbyrvyobyyvrobybroboobrrbyobbvbvbrorvovyobvvovorvbovoroboboyyrobbrvvrbvbovyyoyvboobryyoorboyooybybyoroybobvyorybbrrboboobvobvrrybyvvobrybrrrbbybbyybbvborbbvbbbbvrybbvbrovyvyybroooyoyyrrvoybobybyyobbyvvobobbyyrbbrbvyrbyybboobvrbovyovvboyboyoybboyrvooorboobbboybvyrorryovrbyborrroorrvryyobyyoorvrbyvvyvbovvobvbrryyyybbrbrrybyvrbvrrrryoybrrrbyyvorybrryyobvbbvryryyroyrroooybrybbroovryovbyobybbbbboyrbovyrbrrbryrryrorbbrobbybyobvoybybvbrbyyyyryboobvyyvyy";
    cout<<totalDistance(input)<<endl;

    string initialProgram="vobbovyoybbvvryoyovbbrrbvvbbbyvyrboybyoovbybvbbborroovvvbvoyvovoybyybooybyyovvbbyoyroyobryryryyobovbbvyoyyyovorooyorbyobybrovbovoryrybbvvvbrbyoboyrroyybyrbvoorbovvbbryyoobovrobovrbyyyyvbrorryyorroryoyroobrvoyrbrybobbbbrvrrbbvrvvvorrvrovbrrbbrovvyrbovborbrrorybrvrvroyyboobroroorbovrvbrbvvbbooryoyryyvoobrboybvyyrbvyyyobvborvroovyyrybbrrbvobbbbrvrbroybbyyoybvboooobrovrorybovbbyybvvybrrbrbvyrrboboyroyoyybybrbyyrvroyrbrbovbbbbvoyoyrrrybbybbbbybbrrorbobooyoyryybbobobbbbrbbyyvbybrrovybvbrobybbyrvyobyyvrobybroboobrrbyobbvbvbrorvovyobvvovorvbovoroboboyyrobbrvvrbvbovyyoyvboobryyoorboyooybybyoroybobvyorybbrrboboobvobvrrybyvvobrybrrrbbybbyybbvborbbvbbbbvrybbvbrovyvyybroooyoyyrrvoybobybyyobbyvvobobbyyrbbrbvyrbyybboobvrbovyovvboyboyoybboyrvooorboobbboybvyrorryovrbyborrroorrvryyobyyoorvrbyvvyvbovvobvbrryyyybbrbrrybyvrbvrrrryoybrrrbyyvorybrryyobvbbvryryyroyrroooybrybbroovryovbyobybbbbboyrbovyrbrrbryrryrorbbrobbybyobvoybybvbrbyyyyryboobvyyvyy";
    cout<<maxDistance(initialProgram)<<endl;

    return 0;
}