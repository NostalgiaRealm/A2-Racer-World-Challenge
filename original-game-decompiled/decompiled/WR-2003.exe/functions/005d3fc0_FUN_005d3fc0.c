
/* ==== FUN_005d3fc0 @ 005d3fc0 ==== 
 * signature: undefined FUN_005d3fc0(void)
 * body: 005d3fc0-005d4363
 */

void __thiscall FUN_005d3fc0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  byte *pbVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 local_1f0 [16];
  undefined1 local_1b0 [64];
  undefined1 local_170 [64];
  undefined1 local_130 [64];
  undefined1 local_f0 [48];
  undefined1 local_c0 [64];
  undefined1 local_80 [64];
  undefined1 local_40 [64];
  
  *(uint *)(param_1 + 0x110) = *(uint *)(param_1 + 0x110) & 0xffffff02 | 2;
  iVar9 = *(int *)(param_2 + 4);
  iVar2 = *(int *)(param_2 + 0x80);
  if ((iVar9 != 0) && (pbVar3 = *(byte **)(iVar9 + 0x98), (*pbVar3 & 0xc) == 0)) {
    if (*(ushort *)(param_1 + 8) <= *(ushort *)(param_1 + 10)) {
      FUN_00429870();
    }
    *(byte **)(*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 10) * 4) = pbVar3;
    *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + 1;
  }
  if ((iVar2 != 0) && (pbVar3 = *(byte **)(iVar2 + 0x98), (*pbVar3 & 0xc) == 0)) {
    if (*(ushort *)(param_1 + 8) <= *(ushort *)(param_1 + 10)) {
      FUN_00429870();
    }
    *(byte **)(*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 10) * 4) = pbVar3;
    *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + 1;
  }
  if (*(int *)(param_2 + 0xc4) != 0) {
    FUN_00434240();
  }
  if (iVar9 == 0) {
    FUN_0041f3b0();
  }
  else {
    FUN_00433890(local_170);
  }
  if (iVar2 == 0) {
    FUN_0041f3b0();
  }
  else {
    FUN_00433890(local_130);
  }
  FUN_0041f970(local_130,local_c0);
  if (iVar9 == 0) {
    FUN_0041f3b0();
  }
  else {
    FUN_00433840(local_1f0);
  }
  if (iVar2 == 0) {
    FUN_0041f3b0();
  }
  else {
    FUN_00433840(local_1b0);
  }
  FUN_0041f880(local_c0,local_80);
  FUN_0041fc40(local_1b0,local_40);
  if (*(int *)(param_2 + 0x48) == 0) {
    puVar7 = local_1f0;
    puVar6 = (undefined4 *)(param_1 + 0x74);
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar6 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_0041f210(0x2edbe6ff);
  }
  else {
    FUN_0041f880(*(int *)(param_2 + 0x48),param_1 + 0x74);
    FUN_0041f210(0x2edbe6ff);
  }
  iVar8 = param_1 + 0xbc;
  if (*(int *)(param_2 + 0xc4) == 0) {
    FUN_0041f880(local_40,iVar8);
  }
  else {
    FUN_0041f880(*(int *)(param_2 + 0xc4),iVar8);
    FUN_0041f210(0x2edbe6ff);
  }
  if (*(int *)(param_2 + 0x7c) == 0) {
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  else {
    uVar5 = FUN_00423d90(0x30);
    *(undefined4 *)(param_1 + 0xb8) = uVar5;
    FUN_0041fa80(*(undefined4 *)(param_2 + 0x7c),uVar5);
    FUN_0041fdf0();
    FUN_0041fd20(*(undefined4 *)(param_1 + 0xb8),local_f0);
    uVar5 = FUN_00423d90(0x30);
    *(undefined4 *)(param_1 + 0x100) = uVar5;
    FUN_0041fb50(iVar8,uVar5);
  }
  *(int *)(param_1 + 0xb4) = iVar9;
  *(int *)(param_1 + 0xfc) = iVar2;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0xd4);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0xd8);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0xdc);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0xe0);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0xe4);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0xe8);
  *(undefined1 *)(param_1 + 0x10d) = 0;
  *(undefined1 *)(param_1 + 0x10c) = 0;
  *(undefined1 *)(param_1 + 0x10b) = 0;
  *(undefined1 *)(param_1 + 0x10a) = 0;
  FUN_005d3e10();
  FUN_005d3ef0();
  fVar1 = *(float *)(param_2 + 200);
  *(float *)(param_1 + 0x1c) = fVar1;
  bVar4 = false;
  puVar7 = (undefined4 *)(param_1 + 0x3c);
  puVar6 = (undefined4 *)(param_2 + 0xec);
  *(float *)(param_1 + 0x20) = *(float *)(param_2 + 0xcc) / fVar1;
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0xd0);
  iVar9 = 6;
  do {
    puVar7[6] = puVar6[6];
    *puVar7 = *puVar6;
    if (puVar6[0xc] != 0) {
      bVar4 = true;
    }
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  if (bVar4) {
    uVar5 = FUN_00423d90(0x30);
    *(undefined4 *)(param_1 + 0x70) = uVar5;
    puVar7 = (undefined4 *)(param_2 + 0x11c);
    iVar9 = 6;
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x70) + (-0x11c - param_2) + (int)puVar7) = puVar7[6];
      *(undefined4 *)(*(int *)(param_1 + 0x70) + (-0x104 - param_2) + (int)puVar7) = *puVar7;
      puVar7 = puVar7 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  else {
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffffc;
  return;
}


