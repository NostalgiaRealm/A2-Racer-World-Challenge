
/* ==== FUN_0054f010 @ 0054f010 ==== 
 * signature: undefined FUN_0054f010(void)
 * body: 0054f010-0054f05b
 */

void __thiscall FUN_0054f010(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  if ((float)param_1[0x22] < (float)param_1[0x2e]) {
    cVar1 = FUN_0054f0a0(param_2);
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(param_1[0x28] + 8) + 0x84))(0xffffffff,1,1);
    }
  }
  (**(code **)(*param_1 + 0x84))(param_2);
  return;
}


