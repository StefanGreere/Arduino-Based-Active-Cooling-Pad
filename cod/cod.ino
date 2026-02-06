#include <SimpleDHT.h>

// Definirea pinului pentru senzorul DHT11
int pinDHT11 = D2;
SimpleDHT11 dht11;

// Definirea pinilor pentru becuri și ventilator
int pinBecRosu = D6;
int pinBecVerde = D7;
int pinVentilator = D1;

void setup() {
  // Inițializare comunicație serială la 9600 baud
  Serial.begin(9600);

  // Setare pinilor becurilor și ventilatorului ca ieșiri
  pinMode(pinBecRosu, OUTPUT);
  pinMode(pinBecVerde, OUTPUT);
  pinMode(pinVentilator, OUTPUT);

  // Pornirea inițială a becului roșu
  digitalWrite(pinBecRosu, HIGH);
  digitalWrite(pinBecVerde, LOW);
  digitalWrite(pinVentilator, LOW);
}

void loop() {
  // Citirea temperaturii și umidității
  byte temperature = 0;
  byte humidity = 0;
  if (dht11.read(pinDHT11, &temperature, &humidity, NULL)) {
    Serial.println("Citirea datelor de la DHT11 a eșuat!");
    return;
  }

  Serial.print("Temperatura: ");
  Serial.print((int)temperature);
  Serial.println(" *C");

  Serial.print("Umiditate: ");
  Serial.print((int)humidity);
  Serial.println(" %");

  // Verificăm temperatura și controlăm becurile și ventilatorul
  if (temperature >= 29) {
    // Temperatura este peste sau egală cu 28 de grade
    digitalWrite(pinBecRosu, LOW); // Oprirea becului roșu
    digitalWrite(pinBecVerde, HIGH); // Aprinderea becului verde
    digitalWrite(pinVentilator, HIGH); // Pornirea ventilatorului
  } else {
    // Temperatura este sub 28 de grade
    digitalWrite(pinBecRosu, HIGH); // Pornirea becului roșu
    digitalWrite(pinBecVerde, LOW); // Oprirea becului verde
    digitalWrite(pinVentilator, LOW); // Oprirea ventilatorului
  }

  // Așteaptă 2 secunde între citiri
  delay(2000);
}
