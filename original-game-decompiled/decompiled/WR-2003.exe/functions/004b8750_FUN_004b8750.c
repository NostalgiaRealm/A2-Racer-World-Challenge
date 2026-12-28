
/* ==== FUN_004b8750 @ 004b8750 ==== 
 * signature: undefined FUN_004b8750(void)
 * body: 004b8750-004b87ce
 */

undefined4 * __thiscall FUN_004b8750(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[5] = FUN_004b87d0;
  param_1[4] = param_1[4] | 3;
  param_1[7] = param_2;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = DAT_00666fb8;
  param_1[10] = DAT_00666fbc;
  uVar1 = DAT_00666fc0;
  param_1[0xc] = 0;
  param_1[0xb] = uVar1;
  param_1[0xd] = param_4;
  if (param_4 != 0) {
    *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
  }
  *param_1 = &PTR_FUN_00618cb8;
  if (param_3 != 0) {
    FUN_004b8a60(param_3);
  }
  return param_1;
}


