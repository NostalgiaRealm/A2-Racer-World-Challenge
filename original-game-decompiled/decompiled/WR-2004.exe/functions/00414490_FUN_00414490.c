
/* ==== FUN_00414490 @ 00414490 ==== 
 * signature: undefined FUN_00414490(void)
 * body: 00414490-004144de
 */

void __fastcall FUN_00414490(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    uVar3 = 0;
    thunk_FUN_00480530(0);
    puVar2 = (undefined4 *)FUN_00501b80(uVar3);
    local_10 = puVar2[1];
    local_14 = *puVar2;
    local_c = puVar2[2];
    local_4 = 0;
    local_8 = iVar1;
    (**(code **)(**(int **)(param_1 + 8) + 0xc))(&local_14);
  }
  return;
}


