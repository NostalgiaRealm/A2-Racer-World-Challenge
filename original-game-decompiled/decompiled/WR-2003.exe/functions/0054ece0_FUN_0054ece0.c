
/* ==== FUN_0054ece0 @ 0054ece0 ==== 
 * signature: undefined FUN_0054ece0(void)
 * body: 0054ece0-0054ed33
 */

void __thiscall FUN_0054ece0(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0xa4))(param_2);
  if ((cVar1 == '\0') && ((char)param_1[0x66] == '\0')) {
    FUN_0054ed70();
    return;
  }
  FUN_0054e4c0(param_2);
  if ((char)param_1[0x78] == '\0') {
    *(undefined1 *)(param_1 + 0x78) = 1;
  }
  (**(code **)(*param_1 + 0x8c))(param_2);
  return;
}


