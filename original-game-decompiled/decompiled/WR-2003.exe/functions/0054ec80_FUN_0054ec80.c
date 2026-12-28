
/* ==== FUN_0054ec80 @ 0054ec80 ==== 
 * signature: undefined FUN_0054ec80(void)
 * body: 0054ec80-0054ecde
 */

void __thiscall FUN_0054ec80(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  FUN_004d5980(0);
  cVar1 = (**(code **)(*param_1 + 0xa4))(param_2);
  if ((cVar1 == '\0') && ((char)param_1[0x66] == '\0')) {
    FUN_004d7950(param_2,0);
    (**(code **)(*param_1 + 0x88))(param_2);
    return;
  }
  FUN_0054eda0();
  (**(code **)(*param_1 + 0x88))(param_2);
  return;
}


