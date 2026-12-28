
/* ==== FUN_0048ef40 @ 0048ef40 ==== 
 * signature: undefined FUN_0048ef40(void)
 * body: 0048ef40-0048f036
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0048ef40(int param_1,float *param_2,undefined4 *param_3)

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
  
  local_a8 = *param_2;
  local_98 = local_a8 * _DAT_006326f8;
  local_a4 = _DAT_006326f8 * param_2[1];
  local_a0 = _DAT_006326f8 * param_2[2];
  local_94 = local_a4;
  local_90 = local_a0;
  FUN_005adf80(param_3[2],*param_3,param_3[1]);
  puVar2 = local_88;
  puVar3 = local_64;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0048e140(local_40,local_64);
  FUN_00423c20(local_40);
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x98);
  *(undefined4 *)(iVar1 + 0xc0) = 0;
  *(undefined4 *)(iVar1 + 0xc4) = 0;
  *(undefined4 *)(iVar1 + 200) = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x98);
  *(undefined4 *)(iVar1 + 0xb0) = 0;
  *(undefined4 *)(iVar1 + 0xb4) = 0;
  *(undefined4 *)(iVar1 + 0xb8) = 0;
  FUN_00433150(&local_a8,&local_98,0);
  *(undefined4 *)(param_1 + 0xa4) = 0;
  return;
}


