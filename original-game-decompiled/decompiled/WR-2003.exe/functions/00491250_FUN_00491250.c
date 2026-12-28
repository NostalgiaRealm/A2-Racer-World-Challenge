
/* ==== FUN_00491250 @ 00491250 ==== 
 * signature: undefined FUN_00491250(void)
 * body: 00491250-00491344
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00491250(int param_1,float *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_88 [9];
  undefined4 local_64 [9];
  undefined1 local_40 [64];
  
  local_a0 = param_2[2];
  local_a8 = _DAT_00640a0c * *param_2;
  local_a4 = _DAT_00640a0c * param_2[1];
  local_90 = _DAT_00640a0c * local_a0;
  local_98 = local_a8;
  local_94 = local_a4;
  FUN_005b5a30(param_3[2],*param_3,param_3[1]);
  puVar2 = local_88;
  puVar3 = local_64;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00490410(local_40,local_64);
  FUN_004243d0(local_40);
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x98);
  *(undefined4 *)(iVar1 + 0xc0) = 0;
  *(undefined4 *)(iVar1 + 0xc4) = 0;
  *(undefined4 *)(iVar1 + 200) = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x98);
  *(undefined4 *)(iVar1 + 0xb0) = 0;
  *(undefined4 *)(iVar1 + 0xb4) = 0;
  *(undefined4 *)(iVar1 + 0xb8) = 0;
  FUN_00434000(&local_a8,&local_98,0);
  *(undefined4 *)(param_1 + 0xa4) = 0;
  return;
}


