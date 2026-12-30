/*----------------------------------------------------------------*
* Автор:    Сатин Владимир                                        *
* Вариант:  10                                                    *
* Название: Циклы с предусловием и постусловием                   *
*----------------------------------------------------------------*/

#include <cmath>
#include <iostream>

using namespace std;

int main() {
  constexpr double minutesInHour = 60.0;

  double initialTemperature;
  double airTemperature;
  double coolingTimeMinutes;
  double firstStepHours;
  double secondStepHours;
  double switchTimeHours;
  double endTimeHours;
  double timeHours;
  double timeMinutes;
  double stoveTemperature;

  cout << "Enter the initial stove temperature, C: ";
  cin >> initialTemperature;
  cout << "Enter the air temperature, C: ";
  cin >> airTemperature;
  cout << "Enter the cooling time constant, min: ";
  cin >> coolingTimeMinutes;
  cout << "Enter the first step, h: ";
  cin >> firstStepHours;
  cout << "Enter the time when the step changes, h: ";
  cin >> switchTimeHours;
  cout << "Enter the second step, h: ";
  cin >> secondStepHours;
  cout << "Enter the end time, h: ";
  cin >> endTimeHours;

  cout << "\nTime, h | Temperature, C";

  // Steps 0.25 and 1.0 are exact in binary, so the sum does not accumulate error
  timeHours = 0.0;

  while (timeHours < switchTimeHours) {
    // The task gives time in hours, but the formula works with minutes
    timeMinutes = timeHours * minutesInHour;
    stoveTemperature = airTemperature + (initialTemperature - airTemperature) * exp(-timeMinutes / coolingTimeMinutes);
    cout << "\n" << timeHours << " | " << stoveTemperature;
    timeHours += firstStepHours;
  }

  do {
    timeMinutes = timeHours * minutesInHour;
    stoveTemperature = airTemperature + (initialTemperature - airTemperature) * exp(-timeMinutes / coolingTimeMinutes);
    cout << "\n" << timeHours << " | " << stoveTemperature;
    timeHours += secondStepHours;
  } while (timeHours <= endTimeHours);

  return 0;
}