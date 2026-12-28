
/* ==== FUN_005524b0 @ 005524b0 ==== 
 * signature: undefined FUN_005524b0(void)
 * body: 005524b0-00552552
 */

undefined4 __thiscall FUN_005524b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_00475d20(&PTR_DAT_0062c5ec);
  puVar3 = &local_18;
  puVar2 = &local_14;
  thunk_FUN_00480530(puVar2,param_2,puVar3);
  FUN_004804f0(puVar2,param_2,puVar3);
  FUN_00475e70();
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
  FUN_00475e70();
  return 1;
}


