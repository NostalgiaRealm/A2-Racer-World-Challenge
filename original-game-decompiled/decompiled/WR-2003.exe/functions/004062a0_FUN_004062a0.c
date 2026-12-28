
/* ==== FUN_004062a0 @ 004062a0 ==== 
 * signature: undefined FUN_004062a0(void)
 * body: 004062a0-00406405
 */

undefined4 __thiscall FUN_004062a0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 local_64 [4];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c [9];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_004d8f40();
  iVar1 = *param_3;
  local_48 = *(undefined4 *)(iVar1 + 0x50);
  local_44 = *(undefined4 *)(iVar1 + 0x54);
  local_40 = *(undefined4 *)(iVar1 + 0x58);
  puVar3 = (undefined4 *)(iVar1 + 0x2c);
  puVar6 = local_3c;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_004780e0(param_2);
  local_10 = 0;
  local_8 = 0;
  local_c = 1;
  puVar3 = (undefined4 *)FUN_004b23a0(0);
  local_4 = *puVar3;
  puVar3 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + 0x5c) + 8);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  if (((local_4c != (undefined4 *)0x0) &&
      (iVar1 = local_4c[1], local_4c[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (local_4c != (undefined4 *)0x0)) {
    (**(code **)*local_4c)(1);
  }
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  local_14 = 2;
  local_5c = 0;
  local_60 = 0;
  local_18 = 0;
  if (*(char *)(param_1 + 0x48) == '\0') {
    local_80 = *(undefined4 *)(param_1 + 0x38);
  }
  else {
    local_80 = 0;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  local_4c = puVar3;
  uStack_70 = thunk_FUN_004825b0();
  uStack_74 = local_80;
  uStack_68 = 0;
  uStack_78 = uVar2;
  uStack_6c = uVar4;
  uVar4 = FUN_0053fca0(local_64,&uStack_78);
  FUN_0049de60(uVar4);
  if (((local_4c != (undefined4 *)0x0) &&
      (iVar1 = local_4c[1], local_4c[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (local_4c != (undefined4 *)0x0)) {
    (**(code **)*local_4c)(1);
  }
  FUN_004780a0();
  return uVar4;
}


