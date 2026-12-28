
/* ==== FUN_00557f00 @ 00557f00 ==== 
 * signature: undefined FUN_00557f00(void)
 * body: 00557f00-00557fa2
 */

undefined4 __thiscall FUN_00557f00(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_00477f50(&PTR_DAT_0063a688);
  puVar3 = &local_18;
  puVar2 = &local_14;
  thunk_FUN_004825b0(puVar2,param_2,puVar3);
  FUN_00482570(puVar2,param_2,puVar3);
  FUN_004780a0();
  (**(code **)(**(int **)(param_1 + 0x78) + 4))(&local_14,param_3);
  local_18 = 0;
  local_14 = 0x3f800000;
  iVar1 = *(int *)(*(int *)(param_1 + 0x78) + 0x10);
  uStack_10 = 0x3f800000;
  uStack_c = 0;
  *(undefined4 *)(iVar1 + 0x170) = 0;
  *(undefined4 *)(iVar1 + 0x174) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x178) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x17c) = 0;
  FUN_004780a0();
  return 1;
}


