
/* ==== FUN_004411f6 @ 004411f6 ==== 
 * signature: undefined __register FUN_004411f6(char param_1)
 * body: 004411f6-004411f7
 */

void FUN_004411f6(char param_1)

{
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_8 = 8;
  iStack_4 = -(uint)(param_1 != '\0');
  SystemParametersInfoA(0x49,8,&uStack_8,0);
  return;
}


