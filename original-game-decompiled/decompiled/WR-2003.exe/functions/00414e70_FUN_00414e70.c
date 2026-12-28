
/* ==== FUN_00414e70 @ 00414e70 ==== 
 * signature: undefined FUN_00414e70(void)
 * body: 00414e70-00414ece
 */

void __thiscall FUN_00414e70(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    uVar3 = 0;
    thunk_FUN_004825b0(0);
    puVar2 = (undefined4 *)FUN_005066f0(uVar3);
    local_10 = puVar2[1];
    local_14 = *puVar2;
    local_c = puVar2[2];
    local_4 = 0;
    if ((param_2 == 0) && (*(int **)(param_1 + 0x30) != (int *)0x0)) {
      local_8 = iVar1;
      (**(code **)(**(int **)(param_1 + 0x30) + 0x10))(&local_14,0);
    }
  }
  return;
}


