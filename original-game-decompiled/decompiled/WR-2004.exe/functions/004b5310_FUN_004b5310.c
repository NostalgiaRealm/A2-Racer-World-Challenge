
/* ==== FUN_004b5310 @ 004b5310 ==== 
 * signature: undefined FUN_004b5310(void)
 * body: 004b5310-004b538e
 */

undefined4 * __thiscall FUN_004b5310(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[5] = FUN_004b5390;
  param_1[4] = param_1[4] | 3;
  param_1[7] = param_2;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = DAT_00658938;
  param_1[10] = DAT_0065893c;
  uVar1 = DAT_00658940;
  param_1[0xc] = 0;
  param_1[0xb] = uVar1;
  param_1[0xd] = param_4;
  if (param_4 != 0) {
    *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
  }
  *param_1 = &PTR_FUN_0060ccac;
  if (param_3 != 0) {
    FUN_004b5610(param_3);
  }
  return param_1;
}


