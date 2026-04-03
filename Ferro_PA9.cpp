//Reads one student record from input, returns all student record data via output parameters, retures true if all record data read sucessfully
bool readStudentRecord(ifstream& infile, string& studentID, double& GPA, int& classStanding, double& age) {
  if (!infile.is_open()) {
    return false;
  }
  studentID.clear();
  infile >> studentID >> GPA >> classStanding >> age;
  if (studentID.length() != 10) {
    return false;
  }
  return true;
}

//accepts 4 output parameters to store data from file, accepts input file stream  for use in reading input data, returns number of record read from file -- returns -1 if not able to read full sets
int storeDataSets(ifstream& infile, vector<string>& studentIDs, vector<double>& GPAs, vector<int>& classStandings, vector<double>& ages) {
  string studentID;
  double GPA, age;
  int classStanding;

  while (readStudentRecord(infile, studentID, GPA, classStanding, age)) {

    studentIDs.push_back(studentID);
    GPAs.push_back(GPA);
    classStandings.push_back(classStanding);
    ages.push_back(age);

  }
  return 0;
}

//Finds and returns sum of any number of values pass thru argument
double calculateSum(vector<double> numbers) {
  double sum = 0;

for (int i = 0; i < numbers.size(); i++) {
    sum += numbers[i];
}
  return sum;
}

int calculateSum(vector<int> numbers) {
  int sum = 0;

for (int i = 0; i < numbers.size(); i++) {
    sum += numbers[i];
}
  return sum;
}

//Mean foudn thru sum /number and returns result
double calculateMean(double sum, int number){
  if (number == 0) {
    return -1;
  }
  else {
    return sum / number;
  }
}

//Calculates count of GPAS greater than mean GPA and returns the integer count to calling function
int calculateCountAboveMean(double mean, vector<double> GPAs){
  int count = 0;

  for (int i = 0; i < GPAs.size(); i++) {
    if (GPAs[i] > mean) {
      count++;
    }
  }
  return count;
}

//calculates count of GPAS below mean GPA and returns integer to calling function
int calculateCountBelowMean(double mean, vector<double> GPAs){
  int count = 0;

  for (int i = 0; i < GPAs.size(); i++) {
    if (GPAs[i] < mean) {
      count++;
    }
  }
  return count;

}

vector<double> calculateDeviations(vector<double> number, double mean) {
  vector<double> deviations;

  for (int i = 0; i < number.size(); i++) {
    deviations.push_back(number[i] - mean);
    }
  return deviations;
}

double calculateVariance(vector<double> deviations, int number) {
  for (int i = 0; i < deviations.size(); i++) {
    deviations[i] = deviations[i] * deviations[i];
  }
  double deviationSum = calculateSum(deviations);

  return calculateMean(deviationSum, deviations.size());
}

double calculateStandardDeviation(double variance){
  return sqrt(variance);
}

double findMax(vector<double> GPAs, int& GPAmaxindex) 
{
double max = GPAs[0];
GPAmaxindex = 0;

for (int i = 0; i < GPAs.size(); i++) {
  if (GPAs[i] > max) {
    max = GPAs[i];
    GPAmaxindex = i;
  }
}
return max;
}

double findMin(vector<double> GPAs, int& GPAminindex) {
  double min = GPAs[0];
  GPAminindex = 0;

  for (int i = 0; i < GPAs.size(); i++) {
    if (GPAs[i] < min) {
      min = GPAs[i];
      GPAminindex = i;
    }
  }
  return min;
}

void printFormattedDouble(ofstream& outfile, double number, int precision) {
  outfile << setprecision(precision) << number << endl;
}