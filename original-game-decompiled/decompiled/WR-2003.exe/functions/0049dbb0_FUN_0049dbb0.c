
/* ==== FUN_0049dbb0 @ 0049dbb0 ==== 
 * signature: undefined FUN_0049dbb0(void)
 * body: 0049dbb0-0049dd06
 */

int FUN_0049dbb0(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  int local_4;
  
  puVar3 = param_1;
  FUN_0048b9d0(local_8,param_1);
  FUN_0048bb40(local_c,puVar3);
  iVar4 = FUN_0047bb40(0x20);
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)FUN_00478c00(local_8,local_c);
  }
  FUN_00479e00(&local_10,"General",&DAT_006179e0,&DAT_006179d4);
  iVar4 = 0;
  pbVar8 = &DAT_006633a4;
  pbVar6 = (byte *)(local_10 + 6);
  do {
    bVar2 = *pbVar6;
    bVar9 = bVar2 < *pbVar8;
    if (bVar2 != *pbVar8) {
LAB_0049dc47:
      iVar7 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_0049dc4c;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar6[1];
    bVar9 = bVar2 < pbVar8[1];
    if (bVar2 != pbVar8[1]) goto LAB_0049dc47;
    pbVar6 = pbVar6 + 2;
    pbVar8 = pbVar8 + 2;
  } while (bVar2 != 0);
  iVar7 = 0;
LAB_0049dc4c:
  if (iVar7 != 0) {
    iVar4 = FUN_004af3a0(&local_10,&param_1);
    if (((char)param_1 == '\0') || (iVar4 < 0)) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(*(int *)(local_4 + 0x14) + iVar4 * 4);
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(1);
    }
  }
  else {
    *param_2 = puVar5;
  }
  if (iVar4 == 0) {
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar3)(1);
      }
    }
    return 0;
  }
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return iVar4;
}


