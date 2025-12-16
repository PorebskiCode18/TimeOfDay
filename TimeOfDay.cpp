#include <iostream>
#include <ctime>
#include <iomanip>

using namespace std;

int main() {
	const short seconds_per_minute = 60,
	minutes_per_hour = 60,
	seconds_per_hour = seconds_per_minute * minutes_per_hour,
	hours_per_day = 24;
	const long seconds_per_day =static_cast<long>(seconds_per_hour) 
	                             * hours_per_day;
	long sec_today = time(nullptr) % seconds_per_day;
	short hour_now = static_cast<short>((sec_today/seconds_per_hour 
	                                   - 5 + 24)%24),
	minute_now = static_cast<short>(sec_today % seconds_per_hour 
				/ seconds_per_minute),
	second_now = static_cast<short>(sec_today % seconds_per_hour 
				% seconds_per_minute);
			
	string ampm;
	short AMPM_hour;
	if (hour_now>= 0 && hour_now<= 11){
		ampm = "AM";
		AMPM_hour = hour_now;
		if (hour_now == 0){
			AMPM_hour = hour_now + 12;
		}
	} else{
		ampm = "PM";
		AMPM_hour = hour_now;
		if (hour_now != 12){	
			AMPM_hour= AMPM_hour % 12;
		}
	}	
	cout << "Welcome to the Time-of-Day Program!!\n";
	cout << "It is currently " 
		<<setw(2) << setfill('0') << hour_now << ":"
		<<setw(2) <<minute_now<< ":" 
		<<setw(2) <<second_now<<". ("
		<<setw(2) <<AMPM_hour<< ":"
		<<setw(2) <<minute_now<< ":"
		<<setw(2) <<second_now<< " "
		<< ampm <<")\n";
		
	
	cout << "Have a great time!\n";
	return 0;
}