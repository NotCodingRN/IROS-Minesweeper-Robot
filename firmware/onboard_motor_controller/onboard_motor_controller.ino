int command;
int maxspeed = 255;
int medspeed = 170;
int lowspeed = 99;
#define RIGHT_IN1 3
#define RIGHT_IN2 4
#define RIGHT_EN 5
#define LEFT_R_EN 8
#define LEFT_L_EN 9
#define LEFT_R_PWM 10
#define LEFT_L_PWM 11


void leftBackward(int speed ) {
    digitalWrite(LEFT_R_EN,HIGH);
    digitalWrite(LEFT_L_EN,LOW);
    analogWrite(LEFT_R_PWM,speed);
    analogWrite(LEFT_L_PWM,LOW);
}
void leftForward(int speed ) {
    digitalWrite(LEFT_R_EN,LOW);
    digitalWrite(LEFT_L_EN,HIGH);
    analogWrite(LEFT_R_PWM,LOW);
    analogWrite(LEFT_L_PWM,speed);
}
// Right Motor Backward (IMS_2)
void rightBackward(int speed) {
    digitalWrite(RIGHT_IN1, LOW);
    digitalWrite(RIGHT_IN2, HIGH);
    analogWrite(RIGHT_EN, speed);
}

// Right Motor Forward (IMS_2)
void rightForward(int speed) {
    digitalWrite(RIGHT_IN1, HIGH);
    digitalWrite(RIGHT_IN2, LOW);
    analogWrite(RIGHT_EN, speed);
}

// Stop All Motors
void stopMotors() 
{
    analogWrite(RIGHT_EN, 0);
            digitalWrite(LEFT_R_EN,LOW);
            digitalWrite(LEFT_L_EN,LOW);
            analogWrite(LEFT_R_PWM,0);
            analogWrite(LEFT_L_PWM,0);
    
}


void setup() {
    // Set IMS_2 motor pins as outputs (right motors)
    pinMode(RIGHT_IN1, OUTPUT);
    pinMode(RIGHT_IN2, OUTPUT);
    pinMode(RIGHT_EN, OUTPUT);
    pinMode(LEFT_R_EN, OUTPUT);
    pinMode(LEFT_L_EN, OUTPUT);
    pinMode(LEFT_R_PWM, OUTPUT);
    pinMode(LEFT_L_PWM, OUTPUT);

    Serial.begin(9600);
}

void loop() {
    if (Serial.available()) {
        command = Serial.parseInt();
            digitalWrite(LEFT_R_EN,HIGH);
            digitalWrite(LEFT_L_EN,HIGH);

        switch (command) {
            case 100:
                Serial.println("F_N"); //FORWARD NORMAL
                rightForward(medspeed);
                leftForward(medspeed);
                break;

            case 200:
                Serial.println("B_N"); //BACK NORMAL
                rightBackward(medspeed);
                leftBackward(medspeed);
                break;

            case 300:
                Serial.println("L_N"); //LEFT NORMAL
                rightForward(medspeed);
                leftBackward(medspeed);
                break;

            case 400:
                Serial.println("R_N"); //RIGHT NORMAL
                leftForward(medspeed);
                rightBackward(medspeed);
                break;

            case 10:
                Serial.println("F_S"); //FORWARD SLOW
                rightForward(lowspeed);
                leftForward(lowspeed);
                break;

            case 20:
                Serial.println("B_S"); //BACK SLOW
                rightBackward(lowspeed);
                leftBackward(lowspeed);
                break;

            case 30:
                Serial.println("L_S"); //LEFT SLOW
                rightForward(lowspeed);
                leftBackward(lowspeed);
                break;

            case 40:
                Serial.println("R_S"); //RIGHT SLOW
                leftForward(lowspeed);
                rightBackward(lowspeed);
                break;

            case 1:
                Serial.println("F_H"); //FORWARD HIGH
                rightForward(maxspeed);
                leftForward(maxspeed);
                break;

            case 2:
                Serial.println("B_H"); //BACK HIGH
                rightBackward(maxspeed);
                leftBackward(maxspeed);
                break;

           case 3:
                Serial.println("L_H"); //LEFT HIGH
                rightForward(maxspeed);
                leftBackward(maxspeed);
                break;

           case 4:
                Serial.println("R_H"); //RIGHT HIGH
                leftForward(maxspeed);
                rightBackward(maxspeed);
                break;
           case 0:
                Serial.println("Neutral");
                stopMotors();
                break;

    }
    }
}