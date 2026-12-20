//https://www.codewars.com/kata/5b853229cfde412a470000d0

int twice_as_old(int dad, int son) {
  int twice = 2 * son;
  int result = 0;
  if (dad >= twice) {
  result = dad - twice;
  }
  else {
    result = twice - dad;
  }
  return result;  
}