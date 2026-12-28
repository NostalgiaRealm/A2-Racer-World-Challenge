
/* ==== FUN_00488300 @ 00488300 ==== 
 * signature: undefined FUN_00488300(void)
 * body: 00488300-004884e8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00488300(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [9];
  
  iVar4 = FUN_00423d90(600);
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)FUN_00571370();
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puVar5[1] + 1;
    }
  }
  FUN_0041b740(*(undefined4 *)(DAT_006643b0 + 0xc));
  FUN_0041b740(*(undefined4 *)(param_1 + 8));
  local_38 = (undefined4 *)(DAT_00640244 / _DAT_00651d00);
  puVar6 = _DAT_00640240;
  if ((float)_DAT_00640240 < (float)local_38) {
    puVar6 = local_38;
  }
  if ((float)puVar6 < (float)_DAT_00651cfc) {
    puVar6 = _DAT_00651cfc;
  }
  puVar5[0x56] = DAT_00640230;
  puVar5[0x57] = DAT_00640234;
  puVar5[0x58] = DAT_00640238;
  uVar2 = DAT_0064023c;
  puVar5[0x5a] = puVar6;
  puVar5[0x59] = uVar2;
  puVar5[0x5b] = DAT_00640244;
  FUN_005734f0();
  FUN_005b4d90(0xbfc90fdb);
  puVar6 = local_24;
  puVar7 = puVar5 + 0xb;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  local_34 = 0;
  puVar5[0x5c] = 0;
  local_30 = 0x3f800000;
  puVar5[0x5d] = 0x3f800000;
  local_2c = 0x3f800000;
  puVar5[0x5e] = 0x3f800000;
  puVar5[0x5f] = 0;
  iVar4 = *(int *)(param_1 + 8);
  uVar2 = *(undefined4 *)(iVar4 + 0x20);
  uVar3 = *(undefined4 *)(iVar4 + 0x24);
  local_28 = *(undefined4 *)(iVar4 + 0x28);
  puVar5[0x14] = *(undefined4 *)(iVar4 + 0x1c);
  puVar5[0x15] = uVar2;
  puVar5[0x16] = uVar3;
  FUN_0056bf90(0,1);
  puVar6 = (undefined4 *)FUN_00423d90(0x1c);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    FUN_004012b0();
    FUN_004fbce0(puVar5);
    puVar6[5] = 0;
    puVar6[6] = 0;
    *puVar6 = &PTR_FUN_00617b4c;
    FUN_00483580();
  }
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + 1;
  }
  local_38 = puVar6;
  FUN_004e2060(&local_38);
  FUN_004af240();
  *param_2 = puVar6;
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + 1;
  }
  if (puVar5 != (undefined4 *)0x0) {
    piVar1 = puVar5 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar5)(1);
    }
  }
  return param_2;
}


