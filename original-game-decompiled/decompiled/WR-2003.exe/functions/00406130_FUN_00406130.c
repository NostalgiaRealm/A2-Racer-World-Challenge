
/* ==== FUN_00406130 @ 00406130 ==== 
 * signature: undefined FUN_00406130(void)
 * body: 00406130-0040629b
 */

undefined4 __thiscall
FUN_00406130(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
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
  undefined4 local_3c [10];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_004d8f40();
  iVar1 = *(int *)(param_5 + 8);
  local_48 = *(undefined4 *)(iVar1 + 0x50);
  local_44 = *(undefined4 *)(iVar1 + 0x54);
  local_40 = *(undefined4 *)(iVar1 + 0x58);
  puVar5 = (undefined4 *)(iVar1 + 0x2c);
  puVar6 = local_3c;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_004780e0(param_2);
  local_8 = param_3;
  local_c = param_4;
  local_4 = *param_6;
  local_10 = 0;
  puVar5 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + 0x5c) + 8);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  if (((local_4c != (undefined4 *)0x0) &&
      (iVar1 = local_4c[1], local_4c[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (local_4c != (undefined4 *)0x0)) {
    (**(code **)*local_4c)(1);
  }
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  local_14 = 2;
  local_5c = 0;
  local_60 = 0;
  if (*(char *)(param_1 + 0x48) == '\0') {
    local_80 = *(undefined4 *)(param_1 + 0x38);
  }
  else {
    local_80 = 0;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  local_4c = puVar5;
  uStack_70 = thunk_FUN_004825b0();
  uStack_74 = local_80;
  uStack_68 = 0;
  uStack_78 = uVar2;
  uStack_6c = uVar3;
  uVar3 = FUN_0053fca0(local_64,&uStack_78);
  FUN_0049de60(uVar3);
  if (((local_4c != (undefined4 *)0x0) &&
      (iVar1 = local_4c[1], local_4c[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (local_4c != (undefined4 *)0x0)) {
    (**(code **)*local_4c)(1);
  }
  FUN_004780a0();
  return uVar3;
}


