
/* ==== FUN_005c2de0 @ 005c2de0 ==== 
 * signature: undefined FUN_005c2de0(void)
 * body: 005c2de0-005c3131
 */

undefined4 * __fastcall FUN_005c2de0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  
  FUN_00593a20();
  param_1[0xb] = &PTR_FUN_0062001c;
  param_1[0xd] = 0x25;
  param_1[0xc] = 0;
  puVar3 = (undefined4 *)FUN_00423d90(0x94);
  param_1[0xe] = puVar3;
  for (uVar4 = param_1[0xd] & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x3e] = 0;
  param_1[0x45] = &PTR_FUN_00620004;
  param_1[0x47] = 0x25;
  param_1[0x46] = 0;
  puVar3 = (undefined4 *)FUN_00423d90(0x94);
  param_1[0x48] = puVar3;
  for (uVar4 = param_1[0x47] & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  param_1[0x55] = DAT_00666fb8;
  param_1[0x56] = DAT_00666fbc;
  uVar2 = DAT_00666fc0;
  param_1[0x58] = 0;
  param_1[0x57] = uVar2;
  param_1[0x59] = DAT_00666fb8;
  param_1[0x5a] = DAT_00666fbc;
  param_1[0x5b] = DAT_00666fc0;
  param_1[0x5c] = 0;
  param_1[0x9c] = 0;
  *param_1 = &PTR_FUN_0061fed8;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x9a] = 0;
  param_1[0x5d] = 0x3f800000;
  param_1[0x5e] = 0x3dcccccd;
  param_1[0x5f] = 0x42c80000;
  param_1[0x60] = 0x3f800000;
  param_1[100] = 0;
  param_1[0x68] = 0;
  param_1[0x61] = 0;
  param_1[0x65] = 0x3f800000;
  param_1[0x69] = 0;
  param_1[0x62] = 0;
  param_1[0x66] = 0;
  param_1[0x6a] = 0x3f800000;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[99] = 0;
  param_1[0x67] = 0;
  param_1[0x6b] = 0;
  param_1[0x6f] = 0x3f800000;
  param_1[0x7d] = 0;
  param_1[0x72] = 0;
  param_1[0x76] = 0;
  param_1[0x7a] = 0x3f800000;
  param_1[0x7e] = 0;
  param_1[0x73] = 0;
  param_1[0x77] = 0;
  param_1[0x7b] = 0x3f800000;
  param_1[0x7f] = 0;
  param_1[0x70] = 0x40000000;
  param_1[0x74] = 0;
  param_1[0x78] = 0xbf800000;
  param_1[0x79] = 0xbf800000;
  param_1[0x7c] = 0;
  param_1[0x71] = 0;
  param_1[0x75] = 0x40000000;
  puVar3 = param_1 + 0x80;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x80] = 0x3f800000;
  param_1[0x8f] = 0x3f800000;
  param_1[0x8a] = 0x3f800000;
  param_1[0x85] = 0x3f800000;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0x49] = DAT_00666a88;
  param_1[0x4a] = DAT_00666a8c;
  param_1[0x4b] = DAT_00666a90;
  param_1[0x4c] = DAT_00666c68;
  param_1[0x4d] = DAT_00666c6c;
  param_1[0x4e] = DAT_00666c70;
  param_1[0x44] = 0;
  puVar3 = param_1 + 0x11;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_1 + 0x19;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_1 + 0x21;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_1 + 0x29;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_1 + 0x34;
  for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = (undefined4 *)param_1[0x3e];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  puVar3 = param_1 + 0x90;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x90] = 0;
  param_1[0x92] = 1;
  param_1[0x93] = 1;
  *(undefined1 *)(param_1 + 0x96) = 1;
  param_1[0x91] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x99) = 0;
  *(undefined1 *)((int)param_1 + 0x265) = 0;
  *(undefined1 *)(param_1 + 0x9b) = 0;
  puVar3 = param_1 + 0x9d;
  for (iVar5 = 0x19; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x9d] = 100;
  return param_1;
}


