/*
PROGRAM NAME: [PEMBEDS] PIZARRA_PHOORESISTOR
DESCRIPTION:The program continuously reads light levels from an LDR and uses conditional checks to print a status message while turning both LEDs off at 451 or above, one LED on between 230 and 450, 
and both LEDs on at 229 or below. As ambient light drops, more LEDs turn on to compensate for the darkness.
AUTHOR: PIZARRA, BLUDYLAN CYRUS A.
DATE COMPILED: 11/22/26
================================================================================
Date                    Description                     Programmer Name
================================================================================
11/21/26                   DRAFT                             BCP
================================================================================
11/22/26                FINALIZATION                         BCP
================================================================================

*/

int ledPin1 = 12, ledPin2 = 8, LDRpin = A5, LDRValue = 0,
    quiteLight = 450, aveLightMin = 229, aveLightMax = 451,
    delayTime = 1000, bandwidth = 9600;

void setup()
{
  pinMode(ledPin1, OUTPUT);
  pinMode(ledPin2, OUTPUT);
  Serial.begin(bandwidth);
}

void loop()
{
  LDRValue = analogRead(LDRpin);
  Serial.println(LDRValue);

  if (LDRValue > quiteLight)
  {
    Serial.println("It is quite light");
    digitalWrite(ledPin1, LOW);
    digitalWrite(ledPin2, LOW);
  }
  else if (LDRValue > aveLightMin)
  {
    Serial.println("It is average light");
    digitalWrite(ledPin1, HIGH);
    digitalWrite(ledPin2, LOW);
  }
  else
  {
    Serial.println("It is pretty dark");
    digitalWrite(ledPin1, HIGH);
    digitalWrite(ledPin2, HIGH);
  }

  delay(delayTime);
}
