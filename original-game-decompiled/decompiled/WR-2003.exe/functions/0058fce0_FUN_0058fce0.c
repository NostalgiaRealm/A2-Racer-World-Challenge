
/* ==== FUN_0058fce0 @ 0058fce0 ==== 
 * signature: undefined FUN_0058fce0(void)
 * body: 0058fce0-0058fe54
 */

undefined4 __thiscall FUN_0058fce0(int *param_1,int *param_2)

{
  byte bVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  bool bVar12;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  puVar4 = (undefined4 *)(**(code **)(*param_2 + 4))();
  pbVar11 = (byte *)*puVar4;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pbVar5 = (byte *)*puVar4;
  do {
    bVar1 = *pbVar5;
    bVar12 = bVar1 < *pbVar11;
    if (bVar1 != *pbVar11) {
LAB_0058fd25:
      iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      goto LAB_0058fd2a;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar12 = bVar1 < pbVar11[1];
    if (bVar1 != pbVar11[1]) goto LAB_0058fd25;
    pbVar5 = pbVar5 + 2;
    pbVar11 = pbVar11 + 2;
  } while (bVar1 != 0);
  iVar6 = 0;
LAB_0058fd2a:
  if (iVar6 != 0) {
    return 0;
  }
  pbVar11 = (byte *)param_1[2];
  if (pbVar11 == (byte *)0x0) {
LAB_0058fd49:
    if (param_2[2] != 0) {
      return 0;
    }
    if (pbVar11 == (byte *)0x0) goto LAB_0058fd96;
  }
  else {
    if (param_2[2] == 0) {
      return 0;
    }
    if (pbVar11 == (byte *)0x0) goto LAB_0058fd49;
  }
  pbVar5 = (byte *)param_2[2];
  do {
    bVar1 = *pbVar11;
    bVar12 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_0058fd84:
      iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      goto LAB_0058fd89;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar11[1];
    bVar12 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_0058fd84;
    pbVar11 = pbVar11 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar6 = 0;
LAB_0058fd89:
  if (iVar6 != 0) {
    return 0;
  }
LAB_0058fd96:
  piVar2 = (int *)param_1[3];
  iVar6 = param_2[3];
  if (piVar2 == (int *)0x0) {
    iVar9 = 0;
  }
  else {
    iVar9 = 0;
    piVar7 = piVar2;
    do {
      piVar7 = (int *)piVar7[4];
      iVar9 = iVar9 + 1;
    } while (piVar7 != (int *)0x0);
  }
  if (iVar6 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = 0;
    iVar8 = iVar6;
    do {
      iVar8 = *(int *)(iVar8 + 0x10);
      iVar10 = iVar10 + 1;
    } while (iVar8 != 0);
  }
  if (iVar9 == iVar10) {
    for (; (piVar2 != (int *)0x0 && (iVar6 != 0)); iVar6 = *(int *)(iVar6 + 0x10)) {
      cVar3 = (**(code **)(*piVar2 + 0x1c))(iVar6);
      if (cVar3 == '\0') {
        return 0;
      }
      piVar2 = (int *)piVar2[4];
    }
    piVar2 = (int *)param_1[4];
    iVar6 = param_2[4];
    if (piVar2 == (int *)0x0) {
      iVar9 = 0;
    }
    else {
      iVar9 = 0;
      piVar7 = piVar2;
      do {
        piVar7 = (int *)piVar7[0xd];
        iVar9 = iVar9 + 1;
      } while (piVar7 != (int *)0x0);
    }
    if (iVar6 == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = 0;
      iVar8 = iVar6;
      do {
        iVar8 = *(int *)(iVar8 + 0x34);
        iVar10 = iVar10 + 1;
      } while (iVar8 != 0);
    }
    if (iVar9 == iVar10) {
      while( true ) {
        if ((piVar2 == (int *)0x0) || (iVar6 == 0)) {
          return 1;
        }
        cVar3 = (**(code **)(*piVar2 + 0x1c))(iVar6);
        if (cVar3 == '\0') break;
        piVar2 = (int *)piVar2[0xd];
        iVar6 = *(int *)(iVar6 + 0x34);
      }
    }
    return 0;
  }
  return 0;
}


