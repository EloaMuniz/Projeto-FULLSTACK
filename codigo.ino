//Crio uma função que se repete infinitamente
void loop () {
  for (int posicao = 0; posicao <=180 ; posicao ++){ //Crio a variavel (posicao =0) e dps condição de existencia (posicao <=180)
    servo.write(posicao);
    Serial.println(posicao);
  }
}
