
/* ==== FUN_00484a40 @ 00484a40 ==== 
 * signature: undefined FUN_00484a40(void)
 * body: 00484a40-00484a9f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00484a40(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[3] = 0x3f800000;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  uVar2 = _DAT_00631f08;
  uVar1 = _DAT_00631f04;
  param_1[9] = 0;
  param_1[10] = uVar1;
  param_1[0xc] = 0;
  param_1[0xb] = uVar2;
  param_1[0xd] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0x3f800000;
  param_1[0x12] = param_2;
  param_1[0x13] = 0;
  *param_1 = &PTR_FUN_0060bb0c;
  return;
}


