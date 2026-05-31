#define BUTTON_UP 2
#define BUTTON_RIGHT 3
#define BUTTON_DOWN  4
#define BUTTON_LEFT 5
#define PIN_ANALOG_Y  1
int joy_y;
int command;

void setup() 
{

Serial.begin(9600);

pinMode(BUTTON_UP,INPUT);
pinMode(BUTTON_DOWN,INPUT);
pinMode(BUTTON_LEFT,INPUT);
pinMode(BUTTON_RIGHT,INPUT);

}


void loop() 
{

joy_y = analogRead(PIN_ANALOG_Y);
//NORMAL SPEED
    if ((digitalRead(BUTTON_UP) == LOW) && (joy_y >= 499 && joy_y <= 512)) {
        command = 100;  // Arbitrary value for UP
        Serial.println(command);

    } else if ((digitalRead(BUTTON_DOWN) == LOW) && (joy_y >= 499 && joy_y <= 512)) {
        command = 200;  // Arbitrary value for DOWN
        Serial.println(command);

    } else if ((digitalRead(BUTTON_LEFT) == LOW) && (joy_y >= 499 && joy_y <= 512)) {
        command = 300;  // Arbitrary value for LEFT
        Serial.println(command);

    } else if ((digitalRead(BUTTON_RIGHT) == LOW) && (joy_y >= 499 && joy_y <= 512)) {
        command = 400;  // Arbitrary value for RIGHT
        Serial.println(command);
    }

    // Send joystick speed commands

    // LOW SPEEDS
    if ((joy_y >= 0 && joy_y <= 300) && (digitalRead(BUTTON_UP) == LOW)) {
        command = 10;  // Arbitrary value for low speed UP
        Serial.println(command);
        }
      else if ((joy_y >= 0 && joy_y <= 300) && (digitalRead(BUTTON_DOWN) == LOW)) {
        command = 20;  // Arbitrary value for low speed DOWN
        Serial.println(command);
      }
      else if ((joy_y >= 0 && joy_y <= 300) && (digitalRead(BUTTON_LEFT) == LOW)) {
           command = 30;  // Arbitrary value for low speed LEFT
        Serial.println(command);
      }
      else if ((joy_y >= 0 && joy_y <= 300) && (digitalRead(BUTTON_RIGHT) == LOW)) {
           command = 40;  // Arbitrary value for low speed RIGHT
        Serial.println(command);
      }
      

      // HIGH SPEEDS
        if ((joy_y >= 550 && joy_y <= 1023) && (digitalRead(BUTTON_UP) == LOW)) {
        command = 1;  // Arbitrary value for HIGH speed UP
        Serial.println(command);
        }
      else if ((joy_y >= 550 && joy_y <= 1023) && (digitalRead(BUTTON_DOWN) == LOW)) {
        command = 2;  // Arbitrary value for HIGH speed DOWN
        Serial.println(command);
      }
      else if ((joy_y >= 550 && joy_y <= 1023) && (digitalRead(BUTTON_LEFT) == LOW)) {
           command = 3;  // Arbitrary value for HIGH speed LEFT
        Serial.println(command);
      }
      else if ((joy_y >= 550 && joy_y <= 1023) && (digitalRead(BUTTON_RIGHT) == LOW)) {
           command = 4;  // Arbitrary value for HIGH speed RIGHT
        Serial.println(command);
      }

      // NO MOVEMENT
      if((digitalRead(BUTTON_UP) == HIGH) && (digitalRead(BUTTON_DOWN) == HIGH) && (digitalRead(BUTTON_RIGHT) == HIGH) && (digitalRead(BUTTON_LEFT) == HIGH) && (joy_y >= 499 && joy_y <= 512))
      { command = 0; Serial.println(command); }


}