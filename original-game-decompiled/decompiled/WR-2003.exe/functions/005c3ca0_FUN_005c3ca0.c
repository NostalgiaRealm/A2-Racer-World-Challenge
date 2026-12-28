
/* ==== FUN_005c3ca0 @ 005c3ca0 ==== 
 * signature: undefined FUN_005c3ca0(void)
 * body: 005c3ca0-005c3ce1
 */

void __thiscall FUN_005c3ca0(int param_1,float param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x100);
  if (param_2 <= 0.0) {
    param_2 = 1e-05;
  }
  *(float *)(iVar1 + 0x184) = param_2;
  *(float *)(iVar1 + 0x180) = 1.0 / param_2 - 1.0;
  return;
}


