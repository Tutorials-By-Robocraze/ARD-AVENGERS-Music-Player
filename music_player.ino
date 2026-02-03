#include "SoftwareSerial.h"
#include "DFRobotDFPlayerMini.h"

// Define RX and TX pins for communication with DFPlayer Mini
SoftwareSerial mySerial(10, 11); // RX, TX
DFRobotDFPlayerMini myDFPlayer;

void setup() {
// Begin serial communication with Arduino and DFPlayer Mini
Serial.begin(9600);
mySerial.begin(9600);

// Initialize DFPlayer Mini
if (!myDFPlayer.begin(mySerial)) {
Serial.println("DFPlayer Mini not detected.");
while(true); // Halt execution if DFPlayer Mini is not detected
}

Serial.println("DFPlayer Mini online.");

// Set volume level (0-30)
myDFPlayer.volume(20);

// Play the first song in the root directory
myDFPlayer.play(1);
}

void loop() {
// Optional: Control playback with button inputs or other logic
// Example: Pause after 10 seconds
delay(10000);
myDFPlayer.pause();
delay(5000);
myDFPlayer.start();

}