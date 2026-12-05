// Definición del pin de salida
const int outputPin = 9; 

void setup() {
  // Configuración del pin como salida
  pinMode(outputPin, OUTPUT);
  
  // Lógica invertida: el estado reposo es HIGH
  digitalWrite(outputPin, HIGH);
  
  Serial.begin(115200);
  Serial.println("Ingrese el tiempo en microsegundos (us):");
}

void loop() {
  // Verificar si hay datos en el puerto serial
  if (Serial.available() > 0) {
    // Leer el número ingresado como un entero largo
    long microSeconds = Serial.parseInt();
    
    if (microSeconds > 0) {
      Serial.print("Enviando pulso LOW de: ");
      Serial.print(microSeconds);
      Serial.println(" us");

      // Ejecución del pulso con lógica invertida
      digitalWrite(outputPin, LOW);       // Inicia el pulso (LOW)
      delayMicroseconds(microSeconds);    // Mantiene el pulso el tiempo indicado
      digitalWrite(outputPin, HIGH);      // Regresa al estado de reposo (HIGH)
      
      Serial.println("Pulso completado. Esperando nuevo comando...");
    }
  }
}