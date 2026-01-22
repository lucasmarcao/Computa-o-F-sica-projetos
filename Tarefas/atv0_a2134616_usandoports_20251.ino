// C++ code

void setup()
{
  Serial.begin(9600);
  Serial.println("\nLucas Marcao que fez!\n");
  // bibrioteca pinmode:
  // pinMode(5, OUTPUT);
  
  // sem bibriotecar
  DDRB |= (1 << 2);
  DDRD |= (1 << 5);
}


void loop()
{
  // ligando com bibliotecar
  // digitalWrite(10, HIGH); 
  // assim que liga LEDis com PORTs
  PORTB |= (1 << 2);
  delay(50);
  // { |= } == ligar
  // { &= ~ } == desligar
  PORTB &= ~(1 << 2);
  // funcionamento do pino 5 agr
  PORTD |= (1 << 5);
  delay(50);
  PORTD &= ~(1 << 5);
  delay(450);
  
}