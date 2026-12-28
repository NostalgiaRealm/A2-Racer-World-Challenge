
/* ==== FUN_00442d70 @ 00442d70 ==== 
 * signature: undefined FUN_00442d70(void)
 * body: 00442d70-00442e77
 */

undefined4 * __thiscall FUN_00442d70(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  param_1[2] = param_2;
  param_1[4] = 0xffffffff;
  param_1[3] = 0xffffffff;
  *param_1 = &PTR_FUN_00609180;
  param_1[5] = &PTR_FUN_0060935c;
  iVar3 = 2;
  puVar1 = param_1 + 6;
  do {
    *puVar1 = &PTR_FUN_00609790;
    puVar1 = puVar1 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined2 *)(param_1 + 0xe) = 8;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  uVar2 = thunk_FUN_00479a60(0x20);
  param_1[0xf] = uVar2;
  *param_1 = &PTR_FUN_006097bc;
  param_1[5] = &PTR_FUN_006097a8;
  param_1[8] = param_3;
  uVar2 = FUN_00425fc0(param_1 + 6,
                       (((*(float *)(*(int *)(param_3 + 0x18) + 0xf8) - *(float *)(param_3 + 0x44))
                        + *(float *)(*(int *)(param_3 + 0x18) + 0xfc)) - *(float *)(param_3 + 0x48))
                       * *(float *)(param_3 + 0x4c) + *(float *)(param_3 + 0x54) + 1e+20);
  param_1[7] = uVar2;
  param_1[9] = param_1;
  param_1[0xc] = param_4;
  uVar2 = FUN_00425fc0(param_1 + 10,
                       (((*(float *)(*(int *)(param_4 + 0x18) + 0xf8) - *(float *)(param_4 + 0x44))
                        + *(float *)(*(int *)(param_4 + 0x18) + 0xfc)) - *(float *)(param_4 + 0x48))
                       * *(float *)(param_4 + 0x4c) + *(float *)(param_4 + 0x54) + 1e+20);
  param_1[0xb] = uVar2;
  param_1[0xd] = param_1;
  FUN_00442c10();
  return param_1;
}


