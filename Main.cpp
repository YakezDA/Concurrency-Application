#include <iostream>
#include <string>
#include <thread>

using namespace std;

// Function for first thread
void countUp() {
  string message = "Thread 1 counting up";

  for (int i = 1; i <= 20; i++) {
    cout << message << " " << i << endl;
  }
}

// Function for second thread
void countDown() {
  string message = "Thread 2 counting down";

  for (int i = 20; i >= 0; i--) {
    cout << message << " " << i << endl;
  }
}

int main() {
  cout << "Starting C++ concurrencey counter application" << endl;
  // Create first thread
  thread threadOne(countUp);

  // Wait for first thread to finish
  threadOne.join();

  // create second thread
  thread threadTwo(countDown);

  // Wait for second thread to finish
  threadTwo.join();

  cout << "Counter application completed" << endl;
  return 0;
}