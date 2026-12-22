#include <iostream>
#include <string>

using namespace std;

double GetWindSpeedAndTemperature(int &windSpeed, double &temperature);
string GetWindCondition(int windSpeed, string &windCondition);
string GetFireARisk(string windCondition, double temperature, string &fireRisk);
                                                                               
// Wind Conditions
const int CALM_WIND_SPEED = 8;
const int BREEZY_WIND_SPEED = 13;
const int WINDY_WIND_SPEED = 22;
const int GUSTY_WIND_SPEED = 36;

// Determining the fire risk using wind condition type and temperature
const double LEAST_TEMP_FIRE_RISK_LOW = 75.0;
const double MAX_TEMP_FIRE_RISK_LOW = 85.0;

const double LEAST_TEMP_FIRE_RISK_MED = 83.0;
const double MAX_TEMP_FIRE_RISK_MED = 98.0;

const double LEAST_TEMP_FIRE_RISK_HIGH = 70.0;
const double MAX_TEMP_FIRE_RISK_HIGH = 92.0;

const double FIRE_RISK_VERY_HIGH_TEMP = 71.0;

const double  FIRE_RISK_EXTREMELY_HIGH = 103.0; // temp is more than 103.0 degrees

int main(){
    string fireRisk;
    string windCondition;
    int windSpeed = 0;
    double temperature = 0.00;

    GetWindSpeedAndTemperature(windSpeed, temperature);
    GetWindCondition(windSpeed, windCondition);
    GetFireARisk(windCondition, temperature, fireRisk);

    cout << "==============================================================\n";

    cout << "Wind speed reported was " << windSpeed << " MPH and is considered " << windCondition << endl;
    cout << "Temperature was reported as " << temperature << " degrees." << endl;
    cout << "The Fire Risk is considered: " << fireRisk << endl;

}

//Wind speed and Temperature 

double GetWindSpeedAndTemperature(int &windSpeed, double &temperature){
    cout << "Enter the Wind Speed in MPH: ";
    cin >> windSpeed;

    cout << "Enter the current Temperatuire in degrees: "; 
    cin >> temperature;

    return windSpeed + temperature; 
}

// Wind Condition
string GetWindCondition(int windSpeed, string &windCondition){

    if(windSpeed <= CALM_WIND_SPEED){
        windCondition = "Calm";
    }
    else if(windSpeed <=  BREEZY_WIND_SPEED){
        windCondition = "Breezy";
    }
    else if(windSpeed <= WINDY_WIND_SPEED){
        windCondition = "Windy";
    }
    else if( windSpeed <= GUSTY_WIND_SPEED){
        windCondition = "Gusty";
    }

    return windCondition;
}

// Fire Risk

string GetFireARisk(string windCondition, double temperature, string &fireRisk){

    if( temperature > FIRE_RISK_EXTREMELY_HIGH){
        fireRisk = "Extremely High";
    }
    else if( windCondition == "Gusty"){
        if(temperature >= FIRE_RISK_VERY_HIGH_TEMP){
            fireRisk = "Very High";
        }
    }
    else if(windCondition == "Windy"){
        if( temperature >= LEAST_TEMP_FIRE_RISK_HIGH && temperature < MAX_TEMP_FIRE_RISK_HIGH ){
            fireRisk = "High";
        }
    }
    else if(windCondition == "Breezy"){
        if(temperature >= LEAST_TEMP_FIRE_RISK_MED && temperature <= MAX_TEMP_FIRE_RISK_MED){
            fireRisk = "Medium";
        }
    }
    else if(windCondition == "Calm"){
        if(temperature >= LEAST_TEMP_FIRE_RISK_LOW && temperature <= MAX_TEMP_FIRE_RISK_LOW){
            fireRisk = "Low";
        }
    }

    return fireRisk;
}
