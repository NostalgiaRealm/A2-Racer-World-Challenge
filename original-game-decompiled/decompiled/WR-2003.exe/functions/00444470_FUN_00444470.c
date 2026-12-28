
/* ==== FUN_00444470 @ 00444470 ==== 
 * signature: undefined FUN_00444470(void)
 * body: 00444470-00444575
 */

undefined4 * __thiscall FUN_00444470(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  param_1[2] = param_2;
  param_1[4] = 0xffffffff;
  param_1[3] = 0xffffffff;
  *param_1 = &PTR_FUN_00615178;
  param_1[5] = &PTR_FUN_00615354;
  iVar3 = 2;
  puVar1 = param_1 + 6;
  do {
    *puVar1 = &PTR_FUN_00615798;
    puVar1 = puVar1 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined2 *)(param_1 + 0xe) = 8;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  uVar2 = FUN_00423d90(0x20);
  param_1[0xf] = uVar2;
  *param_1 = &PTR_FUN_006157c4;
  param_1[5] = &PTR_FUN_006157b0;
  param_1[8] = param_3;
  uVar2 = FUN_00426890(param_1 + 6,
                       (((*(float *)(*(int *)(param_3 + 0x18) + 0xf8) - *(float *)(param_3 + 0x44))
                        + *(float *)(*(int *)(param_3 + 0x18) + 0xfc)) - *(float *)(param_3 + 0x48))
                       * *(float *)(param_3 + 0x4c) + *(float *)(param_3 + 0x54) + 1e+20);
  param_1[7] = uVar2;
  param_1[9] = param_1;
  param_1[0xc] = param_4;
  uVar2 = FUN_00426890(param_1 + 10,
                       (((*(float *)(*(int *)(param_4 + 0x18) + 0xf8) - *(float *)(param_4 + 0x44))
                        + *(float *)(*(int *)(param_4 + 0x18) + 0xfc)) - *(float *)(param_4 + 0x48))
                       * *(float *)(param_4 + 0x4c) + *(float *)(param_4 + 0x54) + 1e+20);
  param_1[0xb] = uVar2;
  param_1[0xd] = param_1;
  FUN_00444300();
  return param_1;
}


