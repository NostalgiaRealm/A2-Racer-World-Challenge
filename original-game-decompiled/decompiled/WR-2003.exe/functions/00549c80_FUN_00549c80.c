
/* ==== FUN_00549c80 @ 00549c80 ==== 
 * signature: undefined FUN_00549c80(void)
 * body: 00549c80-00549dfa
 */

undefined4 __thiscall FUN_00549c80(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_48 [8];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30 [9];
  undefined4 uStack_c;
  undefined4 *local_8;
  
  FUN_00477f20();
  FUN_00477f20();
  local_40 = (undefined4 *)0x0;
  local_8 = (undefined4 *)0x0;
  FUN_004780e0(param_2);
  FUN_004780e0(param_2 + 4);
  puVar2 = *(undefined4 **)(*(int *)(*(int *)(param_3 + 0xc) + 0x5c) + 8);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  if (((local_40 != (undefined4 *)0x0) &&
      (iVar3 = local_40[1], local_40[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
     (local_40 != (undefined4 *)0x0)) {
    (**(code **)*local_40)(1);
  }
  local_3c = 0;
  local_34 = 0;
  iVar3 = *(int *)(param_1 + 0x50);
  local_38 = 0;
  puVar6 = &DAT_00667038;
  puVar7 = local_30;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  uStack_c = 2;
  if (iVar3 != 0) {
    piVar1 = (int *)(iVar3 + 4);
    *piVar1 = *piVar1 + 1;
  }
  local_40 = puVar2;
  if (local_8 != (undefined4 *)0x0) {
    iVar3 = local_8[1];
    local_8[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (local_8[1] = -1, local_8 != (undefined4 *)0x0)) {
      (**(code **)*local_8)(1);
    }
  }
  local_8 = *(undefined4 **)(param_1 + 0x50);
  uVar4 = FUN_0054b520(local_48,param_3);
  if (local_8 != (undefined4 *)0x0) {
    iVar3 = local_8[1];
    local_8[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (local_8[1] = -1, local_8 != (undefined4 *)0x0)) {
      (**(code **)*local_8)(1);
    }
  }
  if (((local_40 != (undefined4 *)0x0) &&
      (iVar3 = local_40[1], local_40[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
     (local_40 != (undefined4 *)0x0)) {
    (**(code **)*local_40)(1);
  }
  FUN_004780a0();
  FUN_004780a0();
  return uVar4;
}


