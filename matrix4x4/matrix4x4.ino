int column1 = 11;
int column2 = 10;
int column3 = 9;
int column4 = 8;
int row1 = 6;
int row2 = 5;
int row3 = 4;
int row4 = 3;

 void resetLed(){
  digitalWrite(row1, LOW);
  digitalWrite(row2, LOW);
  digitalWrite(row3, LOW);
  digitalWrite(row4, LOW);
  digitalWrite(column1, HIGH);
  digitalWrite(column2, HIGH);
  digitalWrite(column3, HIGH);
  digitalWrite(column4, HIGH);
    }
  
void setup()
{
  pinMode(column1, OUTPUT);
  pinMode(column2, OUTPUT);
  pinMode(column3, OUTPUT);
  pinMode(column4, OUTPUT);
  
  pinMode(row1, OUTPUT);
  pinMode(row2, OUTPUT);
  pinMode(row3, OUTPUT);
  pinMode(row4, OUTPUT);
  

}

void loop(){
  resetLed();
  digitalWrite(row4, HIGH);
  digitalWrite(column4, LOW);
  delay(1000);

  
  
}
//// anodes
//int row[] = {6, 5, 4, 3};
//// cathodes
//int col[] = {11, 10, 9, 8};
//
//// bit patterns for each row
//byte data[] = {
//  0,0,0,0};
//
//// defines the size of the matrix 
//int columns = 4;
//int rows = 4;
//
////millisecond delay between displaying each row
//int pause = 1;
//
//
//
//void setup()
//{
//  for (int i=0;i<4;i++)
//  {
//    pinMode(row[i], OUTPUT);
//    pinMode(col[i], OUTPUT);
//  } 
//  allOff();
//}
//
//
//void loop()
//{
//  // define pattern
//  data[1] = B00000101;
//  data[0] = B00001010;
//  data[3] = B00000101;
//  data[2] = B00001010; 
//  showPattern();
//  
//}
//
//void allOff()
//{
//  for (int i=0;i<4;i++)
//  {
//    digitalWrite(row[i], LOW);
//    digitalWrite(col[i], HIGH);
//  }
//}
//
//
//void showPattern()
//{
//  for (int thisrow=0;thisrow<rows;thisrow++)
//  {
//    //turn everything off
//    allOff();
//    //turn on current row
//    digitalWrite(row[thisrow], HIGH);
//    // loop through columns of this row and light
//    for (int thiscol=0;thiscol<columns;thiscol++)
//    {
//      if (bitRead(data[thisrow],columns-thiscol-1)==1)
//      {
//        digitalWrite(col[thiscol], LOW);
//      }
//      else
//      {
//        digitalWrite(col[thiscol], HIGH);
//      }
//    }
//    delay(pause);
//  }
//}
