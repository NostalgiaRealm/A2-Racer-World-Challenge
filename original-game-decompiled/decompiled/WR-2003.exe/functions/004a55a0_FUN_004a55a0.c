
/* ==== FUN_004a55a0 @ 004a55a0 ==== 
 * signature: undefined FUN_004a55a0(void)
 * body: 004a55a0-004a584c
 */

int FUN_004a55a0(int param_1,int param_2,undefined4 param_3,char param_4)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [32];
  
  FUN_00477f50(&PTR_DAT_00640344);
  uVar12 = param_3;
  iVar6 = param_1;
  uVar4 = FUN_00482570(local_24,param_1 + 8,local_28);
  FUN_004780e0(uVar4);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004a5b00(&local_38);
  if (local_38 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_0048b9d0(local_2c,local_38);
  FUN_0048bb40(local_30,local_38);
  FUN_00478c00(local_2c,local_30);
  FUN_00478090(iVar6 + 4);
  FUN_0048bfe0(&local_34,local_38,"General",&DAT_006179e0,&DAT_006179d4);
  pbVar8 = &DAT_006179d4;
  pbVar5 = (byte *)(local_34 + 6);
  do {
    bVar2 = *pbVar5;
    bVar9 = bVar2 < *pbVar8;
    if (bVar2 != *pbVar8) {
LAB_004a569a:
      iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_004a569f;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar5[1];
    bVar9 = bVar2 < pbVar8[1];
    if (bVar2 != pbVar8[1]) goto LAB_004a569a;
    pbVar5 = pbVar5 + 2;
    pbVar8 = pbVar8 + 2;
  } while (bVar2 != 0);
  iVar6 = 0;
LAB_004a569f:
  if (iVar6 != 0) {
    cVar3 = FUN_00477570();
    if (cVar3 == '\0') {
      __strcmpi((char *)(local_3c + 6),(char *)(local_34 + 6));
    }
    else {
      FUN_004780e0(&local_34);
    }
  }
  cVar3 = FUN_00477570();
  iVar6 = param_2;
  if (cVar3 != '\0') {
    FUN_004780a0();
    FUN_004780a0();
    FUN_00478ca0();
    FUN_004780a0();
    FUN_004780a0();
    if (((local_38 != (undefined4 *)0x0) &&
        (iVar6 = local_38[1], local_38[1] = iVar6 + -1, iVar6 + -1 == 0)) &&
       (local_38 != (undefined4 *)0x0)) {
      (**(code **)*local_38)(1);
    }
    return 0;
  }
  piVar1 = (int *)(param_2 + 0x14);
  iVar7 = FUN_004af3a0(&local_3c,&param_1);
  if ((((char)param_1 != '\0') && (-1 < iVar7)) &&
     (iVar10 = *piVar1, *(int *)(iVar10 + iVar7 * 4) != 0)) {
    puVar11 = local_20;
    FUN_0050fda0(&local_38);
    iVar6 = FUN_004a6d60(iVar10,puVar11,iVar6,uVar12);
    if ((iVar6 != 0) && (param_4 != '\0')) {
      *(uint *)(iVar6 + 8) = *(uint *)(iVar6 + 8) | 2;
    }
    FUN_004780a0();
    FUN_004780a0();
    FUN_00478ca0();
    FUN_004780a0();
    FUN_004780a0();
    if (((local_38 != (undefined4 *)0x0) &&
        (iVar7 = local_38[1], local_38[1] = iVar7 + -1, iVar7 + -1 == 0)) &&
       (local_38 != (undefined4 *)0x0)) {
      (**(code **)*local_38)(1);
    }
    return iVar6;
  }
  FUN_004780a0();
  FUN_004780a0();
  FUN_00478ca0();
  FUN_004780a0();
  FUN_004780a0();
  if (((local_38 != (undefined4 *)0x0) &&
      (iVar6 = local_38[1], local_38[1] = iVar6 + -1, iVar6 + -1 == 0)) &&
     (local_38 != (undefined4 *)0x0)) {
    (**(code **)*local_38)(1);
  }
  return 0;
}


