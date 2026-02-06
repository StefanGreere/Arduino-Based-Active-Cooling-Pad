# Smart Thermal Control System (Arduino)

## Descriere
Acest proiect constă într-un sistem automatizat de răcire capabil să monitorizeze temperatura ambientală și să acționeze un ventilator atunci când un prag critic este atins. Sistemul folosește un senzor de temperatură și umiditate pentru colectarea datelor și oferă feedback vizual prin intermediul unor indicatoare LED.

Proiectul a fost conceput ca o soluție hardware pentru prevenirea supraîncălzirii dispozitivelor electronice (ex: laptop-uri).

## Funcționalități
- **Monitorizare Real-time:** Citirea continuă a temperaturii și umidității folosind senzorul DHT11.
- **Control Automat:** Activarea automată a ventilatorului la atingerea pragului de **29°C**.
- **Feedback Vizual:** - **LED Roșu:** Sistem în standby (temperatură optimă).
    - **LED Verde:** Sistem activ / Răcire în curs (temperatură ridicată).
- **Logare Serială:** Monitorizarea valorilor direct în terminalul PC-ului.

## Componente Hardware
- **Microcontroller:** Placă compatibilă ESP8266 (NodeMCU/Wemos D1 Mini)
- **Senzor:** DHT11 (Temperatură & Umiditate)
- **Actuatori:** Motor DC (Ventilator)
- **Indicatoare:** 2x LED-uri (Roșu, Verde)
- **Alimentare:** Baterie 9V cu modul de alimentare pentru breadboard
- **Altele:** Tranzistor (pentru controlul motorului), rezistențe, breadboard și fire de legătură.

## Configurație Pini
| Componentă | Pin Digital |
| :--- | :--- |
| Senzor DHT11 | D2 |
| LED Roșu | D6 |
| LED Verde | D7 |
| Ventilator (Motor) | D1 |

## Logica de Funcționare
Sistemul verifică temperatura la fiecare 2 secunde:
1. Dacă **Temp < 29°C**: LED-ul roșu este aprins, indicând o stare stabilă. Ventilatorul rămâne oprit.
2. Dacă **Temp ≥ 29°C**: LED-ul roșu se stinge, cel verde se aprinde și ventilatorul este pornit automat pentru a disipa căldura.
