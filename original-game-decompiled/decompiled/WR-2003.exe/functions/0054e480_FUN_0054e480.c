
/* ==== FUN_0054e480 @ 0054e480 ==== 
 * signature: undefined FUN_0054e480(void)
 * body: 0054e480-0054e4ba
 */

void __thiscall FUN_0054e480(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  FUN_004c5250(param_2);
  if (*(char *)(param_1 + 0x184) != '\0') {
    *(undefined4 *)(param_1 + 0x188) = *param_2;
    *(undefined1 *)(param_1 + 0x184) = 0;
  }
  piVar1 = (int *)FUN_0054e5b0();
  (**(code **)(*piVar1 + 4))(param_2);
  return;
}


