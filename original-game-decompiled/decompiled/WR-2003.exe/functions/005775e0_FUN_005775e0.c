
/* ==== FUN_005775e0 @ 005775e0 ==== 
 * signature: undefined FUN_005775e0(void)
 * body: 005775e0-0057785a
 */

undefined4 * __fastcall FUN_005775e0(undefined4 *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 local_20 [32];
  
  *param_1 = &PTR_FUN_00618cb0;
  param_1[1] = 0;
  DAT_00667390 = DAT_00667390 + 1;
  FUN_00583b20();
  *param_1 = &PTR_FUN_0061eba8;
  param_1[0x29] = 0;
  param_1[0x2a] = FUN_005a0170;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  uVar7 = 0;
  puVar8 = (undefined1 *)((int)param_1 + 0xb5);
  do {
    uVar2 = __ftol();
    puVar8[-1] = uVar2;
    uVar2 = __ftol();
    *puVar8 = uVar2;
    uVar7 = uVar7 + 1;
    puVar8 = puVar8 + 2;
  } while (uVar7 < 0x100);
  piVar1 = param_1 + 0xad;
  *piVar1 = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  *param_1 = &PTR_FUN_0061eb84;
  puVar3 = (undefined4 *)FUN_00423d90(0x3c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_0061e924;
    FUN_00577860();
    *puVar3 = &PTR_FUN_0061e910;
    puVar3[1] = 0;
    puVar3[2] = 0;
    FUN_0056fdb0(&DAT_00666a38);
    *(undefined2 *)(puVar3 + 0xb) = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    *(undefined1 *)(puVar3 + 0xe) = 0;
    *(undefined1 *)((int)puVar3 + 0x39) = 0;
  }
  puVar4 = (undefined4 *)FUN_0047bb40(0xc);
  *puVar4 = puVar3;
  puVar4[2] = 0;
  puVar4[1] = param_1[0xae];
  if (param_1[0xae] == 0) {
    param_1[0xaf] = puVar4;
  }
  else {
    *(undefined4 **)(param_1[0xae] + 8) = puVar4;
  }
  param_1[0xae] = puVar4;
  *piVar1 = *piVar1 + 1;
  puVar3 = (undefined4 *)FUN_00423d90(0x30);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_0061e924;
    FUN_00577860();
    *puVar3 = &PTR_FUN_0061eb5c;
    puVar3[1] = 0;
    puVar3[2] = 0;
    FUN_00591a20(4);
    FUN_0056fdb0(local_20);
  }
  puVar4 = (undefined4 *)FUN_0047bb40(0xc);
  *puVar4 = puVar3;
  puVar4[2] = 0;
  puVar4[1] = param_1[0xae];
  if (param_1[0xae] == 0) {
    param_1[0xaf] = puVar4;
  }
  else {
    *(undefined4 **)(param_1[0xae] + 8) = puVar4;
  }
  param_1[0xae] = puVar4;
  *piVar1 = *piVar1 + 1;
  puVar3 = (undefined4 *)FUN_00423d90(0x2c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_0061e924;
    FUN_00577860();
    *puVar3 = &PTR_FUN_0061eb70;
    *(undefined2 *)(puVar3 + 1) = 0;
    *(undefined2 *)((int)puVar3 + 6) = 0;
    *(undefined2 *)(puVar3 + 2) = 0;
    *(undefined1 *)((int)puVar3 + 10) = 0;
    *(undefined1 *)((int)puVar3 + 0xb) = 0;
    FUN_0056fdb0(&DAT_00666a38);
  }
  puVar4 = (undefined4 *)FUN_0047bb40(0xc);
  *puVar4 = puVar3;
  puVar4[2] = 0;
  puVar4[1] = param_1[0xae];
  if (param_1[0xae] == 0) {
    param_1[0xaf] = puVar4;
  }
  else {
    *(undefined4 **)(param_1[0xae] + 8) = puVar4;
  }
  param_1[0xae] = puVar4;
  *piVar1 = *piVar1 + 1;
  iVar5 = FUN_00423d90(0x60);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_005a35f0();
  }
  FUN_005bbcb0(uVar6);
  iVar5 = FUN_00423d90(0x9c);
  if (iVar5 != 0) {
    uVar6 = FUN_00583b20();
    FUN_005bbcb0(uVar6);
    return param_1;
  }
  FUN_005bbcb0(0);
  return param_1;
}


