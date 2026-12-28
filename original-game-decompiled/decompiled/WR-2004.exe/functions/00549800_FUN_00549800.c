
/* ==== FUN_00549800 @ 00549800 ==== 
 * signature: undefined FUN_00549800(void)
 * body: 00549800-0054984d
 */

void __thiscall FUN_00549800(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  if ((float)param_1[0x22] < (float)param_1[0x2e]) {
    cVar1 = FUN_005498a0(param_2);
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(param_1[0x28] + 8) + 0x84))(0xffffffff,1,1);
    }
  }
  (**(code **)(*param_1 + 0x84))(param_2);
  return;
}


