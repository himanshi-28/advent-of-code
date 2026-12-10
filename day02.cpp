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


int main() {
    string input = "vobbovyoybbvvryoyovbbrrbvvbbbyvyrboybyoovbybvbbborroovvvbvoyvovoybyybooybyyovvbbyoyroyobryryryyobovbbvyoyyyovorooyorbyobybrovbovoryrybbvvvbrbyoboyrroyybyrbvoorbovvbbryyoobovrobovrbyyyyvbrorryyorroryoyroobrvoyrbrybobbbbrvrrbbvrvvvorrvrovbrrbbrovvyrbovborbrrorybrvrvroyyboobroroorbovrvbrbvvbbooryoyryyvoobrboybvyyrbvyyyobvborvroovyyrybbrrbvobbbbrvrbroybbyyoybvboooobrovrorybovbbyybvvybrrbrbvyrrboboyroyoyybybrbyyrvroyrbrbovbbbbvoyoyrrrybbybbbbybbrrorbobooyoyryybbobobbbbrbbyyvbybrrovybvbrobybbyrvyobyyvrobybroboobrrbyobbvbvbrorvovyobvvovorvbovoroboboyyrobbrvvrbvbovyyoyvboobryyoorboyooybybyoroybobvyorybbrrboboobvobvrrybyvvobrybrrrbbybbyybbvborbbvbbbbvrybbvbrovyvyybroooyoyyrrvoybobybyyobbyvvobobbyyrbbrbvyrbyybboobvrbovyovvboyboyoybboyrvooorboobbboybvyrorryovrbyborrroorrvryyobyyoorvrbyvvyvbovvobvbrryyyybbrbrrybyvrbvrrrryoybrrrbyyvorybrryyobvbbvryryyroyrroooybrybbroovryovbyobybbbbboyrbovyrbrrbryrryrorbbrobbybyobvoybybvbrbyyyyryboobvyyvyy";
    cout<<totalDistance(input)<<endl;

    return 0;
}