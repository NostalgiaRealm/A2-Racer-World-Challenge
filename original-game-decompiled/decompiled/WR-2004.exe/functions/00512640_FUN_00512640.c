
/* ==== FUN_00512640 @ 00512640 ==== 
 * signature: undefined FUN_00512640(void)
 * body: 00512640-00512683
 */

void __thiscall FUN_00512640(undefined4 *param_1,int param_2,undefined4 param_3)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[6] = param_3;
  param_1[7] = 0;
  param_1[8] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  *param_1 = &PTR_FUN_0060f194;
  return;
}


