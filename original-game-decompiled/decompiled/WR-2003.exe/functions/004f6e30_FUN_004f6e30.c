
/* ==== FUN_004f6e30 @ 004f6e30 ==== 
 * signature: undefined FUN_004f6e30(void)
 * body: 004f6e30-004f7069
 */

void __thiscall FUN_004f6e30(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 local_34 [9];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0xc) == 1) {
    local_10 = *(undefined4 *)(param_3 + 0x14);
    local_c = *(undefined4 *)(param_3 + 0x18);
    local_8 = *(undefined4 *)(param_3 + 0x1c);
    puVar1 = &DAT_00667038;
    puVar6 = local_34;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar6 = puVar6 + 1;
    }
    local_4 = 0x3f800000;
    puVar1 = (undefined4 *)FUN_0047bb40(0xc0);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_004f2350(*(undefined4 *)(param_1 + 0x20));
      puVar6 = local_34;
      puVar7 = puVar1 + 0x22;
      for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_004fbce0(param_3);
      *puVar1 = &PTR_FUN_0061a440;
    }
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 8) + 0xa0);
    uVar4 = *(undefined4 *)(iVar5 + 0x10);
    if (*(int *)(iVar5 + 0x14) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_004a1530();
    }
    FUN_004fbe10(uVar2);
    puVar1[0x1d] = uVar4;
    *(undefined1 *)(puVar1 + 0x20) = 1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    uVar3 = *(ushort *)(iVar5 + 0xa0) + 1;
    local_38 = puVar1;
    if (*(ushort *)(iVar5 + 0xa2) < uVar3) {
      uVar4 = FUN_00558420(uVar3);
      FUN_004b7160(uVar4);
    }
    if (*(int *)(iVar5 + 0x9c) + (uint)*(ushort *)(iVar5 + 0xa0) * 4 != 0) {
      FUN_0050fda0(&local_38);
    }
    *(short *)(iVar5 + 0xa0) = *(short *)(iVar5 + 0xa0) + 1;
    if ((local_38 != (undefined4 *)0x0) &&
       (iVar5 = local_38[1], local_38[1] = iVar5 + -1, iVar5 + -1 == 0)) {
      FUN_004f4230();
    }
  }
  else if (*(int *)(param_1 + 0xc) == 2) {
    puVar1 = (undefined4 *)FUN_0047bb40(0xc0);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_004f2350(*(undefined4 *)(param_1 + 0x20));
      FUN_004fbce0(param_3);
      *puVar1 = &PTR_FUN_0061a45c;
    }
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 8) + 0xa0);
    uVar4 = *(undefined4 *)(iVar5 + 0x10);
    if (*(int *)(iVar5 + 0x14) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_004a1530();
    }
    FUN_004fbe10(uVar2);
    puVar1[0x1d] = uVar4;
    *(undefined1 *)(puVar1 + 0x20) = 1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    uVar3 = *(ushort *)(iVar5 + 0xa0) + 1;
    local_3c = puVar1;
    if (*(ushort *)(iVar5 + 0xa2) < uVar3) {
      uVar4 = FUN_00558420(uVar3);
      FUN_004b7160(uVar4);
    }
    if (*(int *)(iVar5 + 0x9c) + (uint)*(ushort *)(iVar5 + 0xa0) * 4 != 0) {
      FUN_0050fda0(&local_3c);
    }
    *(short *)(iVar5 + 0xa0) = *(short *)(iVar5 + 0xa0) + 1;
    if ((local_3c != (undefined4 *)0x0) &&
       (iVar5 = local_3c[1], local_3c[1] = iVar5 + -1, iVar5 + -1 == 0)) {
      FUN_004f4230();
      return;
    }
  }
  return;
}


