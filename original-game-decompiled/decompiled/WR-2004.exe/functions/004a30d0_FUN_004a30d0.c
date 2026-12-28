
/* ==== FUN_004a30d0 @ 004a30d0 ==== 
 * signature: undefined FUN_004a30d0(void)
 * body: 004a30d0-004a339c
 */

int FUN_004a30d0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  undefined4 *unaff_ESI;
  byte *pbVar9;
  bool bVar10;
  char unaff_retaddr;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [20];
  undefined4 *puStack_c;
  
  FUN_00475d20(&PTR_DAT_00632054);
  uVar13 = param_3;
  iVar7 = param_1;
  uVar5 = FUN_004804f0(local_24,param_1 + 8,local_28);
  FUN_00475eb0(uVar5);
  FUN_00475e70();
  FUN_00475e70();
  FUN_004a3630(&local_38);
  if (local_38 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_00489760(local_2c,local_38);
  FUN_004898b0(local_30,local_38);
  FUN_00476930(local_2c,local_30);
  FUN_00475e60(iVar7 + 4);
  FUN_00489d70(&local_34,local_38,"General",&DAT_0060ba08,&DAT_0060b9fc);
  pbVar9 = &DAT_0060b9fc;
  pbVar6 = (byte *)(local_34 + 6);
  do {
    bVar2 = *pbVar6;
    bVar10 = bVar2 < *pbVar9;
    if (bVar2 != *pbVar9) {
LAB_004a31ca:
      iVar7 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      goto LAB_004a31cf;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar6[1];
    bVar10 = bVar2 < pbVar9[1];
    if (bVar2 != pbVar9[1]) goto LAB_004a31ca;
    pbVar6 = pbVar6 + 2;
    pbVar9 = pbVar9 + 2;
  } while (bVar2 != 0);
  iVar7 = 0;
LAB_004a31cf:
  if (iVar7 != 0) {
    cVar4 = FUN_004753e0();
    if (cVar4 == '\0') {
      __strcmpi((char *)(local_3c + 6),(char *)(local_34 + 6));
    }
    else {
      FUN_00475eb0(&local_34);
    }
  }
  cVar4 = FUN_004753e0();
  iVar7 = param_2;
  if (cVar4 != '\0') {
    FUN_00475e70();
    FUN_00475e70();
    FUN_004769d0();
    FUN_00475e70();
    FUN_00475e70();
    if ((local_38 != (undefined4 *)0x0) &&
       (iVar7 = local_38[1], local_38[1] = iVar7 + -1, iVar7 + -1 == 0)) {
      (**(code **)*local_38)(1);
    }
    return 0;
  }
  piVar1 = (int *)(param_2 + 0x14);
  iVar8 = FUN_004c3680(&local_3c,&param_1);
  if ((((char)param_1 != '\0') && (-1 < iVar8)) &&
     (puVar3 = *(undefined4 **)(*piVar1 + iVar8 * 4), puVar3 != (undefined4 *)0x0)) {
    FUN_004bf620(&local_38);
    puVar3 = (undefined4 *)*puVar3;
    puVar11 = local_20;
    puVar12 = puVar11;
    FUN_004bf620(&param_1);
    iVar7 = (*(code *)*puVar3)(puVar11,puVar12,iVar7,uVar13);
    if ((puStack_c != (undefined4 *)0x0) &&
       (iVar8 = puStack_c[1], puStack_c[1] = iVar8 + -1, iVar8 + -1 == 0)) {
      (**(code **)*puStack_c)(1);
    }
    if ((iVar7 != 0) && (unaff_retaddr != '\0')) {
      *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) | 2;
    }
    FUN_00475e70();
    FUN_00475e70();
    FUN_004769d0();
    FUN_00475e70();
    FUN_00475e70();
    if ((unaff_ESI != (undefined4 *)0x0) &&
       (iVar8 = unaff_ESI[1], unaff_ESI[1] = iVar8 + -1, iVar8 + -1 == 0)) {
      (**(code **)*unaff_ESI)(1);
    }
    return iVar7;
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_004769d0();
  FUN_00475e70();
  FUN_00475e70();
  if ((local_38 != (undefined4 *)0x0) &&
     (iVar7 = local_38[1], local_38[1] = iVar7 + -1, iVar7 + -1 == 0)) {
    (**(code **)*local_38)(1);
  }
  return 0;
}


