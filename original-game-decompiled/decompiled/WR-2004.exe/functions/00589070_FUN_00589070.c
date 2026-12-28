
/* ==== FUN_00589070 @ 00589070 ==== 
 * signature: undefined FUN_00589070(void)
 * body: 00589070-005891f3
 */

undefined4 __thiscall FUN_00589070(int *param_1,int *param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  bool bVar12;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  puVar5 = (undefined4 *)(**(code **)(*param_2 + 4))();
  pbVar11 = (byte *)*puVar5;
  puVar5 = (undefined4 *)(**(code **)(*param_1 + 4))();
  pbVar6 = (byte *)*puVar5;
  do {
    bVar1 = *pbVar6;
    bVar12 = bVar1 < *pbVar11;
    if (bVar1 != *pbVar11) {
LAB_005890ba:
      iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      goto LAB_005890bf;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar12 = bVar1 < pbVar11[1];
    if (bVar1 != pbVar11[1]) goto LAB_005890ba;
    pbVar6 = pbVar6 + 2;
    pbVar11 = pbVar11 + 2;
  } while (bVar1 != 0);
  iVar7 = 0;
LAB_005890bf:
  if (iVar7 != 0) {
    return 0;
  }
  pbVar11 = (byte *)param_1[2];
  if (pbVar11 == (byte *)0x0) {
LAB_005890df:
    if (param_2[2] != 0) {
      return 0;
    }
    if (pbVar11 == (byte *)0x0) goto LAB_0058912e;
  }
  else {
    if (param_2[2] == 0) {
      return 0;
    }
    if (pbVar11 == (byte *)0x0) goto LAB_005890df;
  }
  pbVar6 = (byte *)param_2[2];
  do {
    bVar1 = *pbVar11;
    bVar12 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_0058911b:
      iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      goto LAB_00589120;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar11[1];
    bVar12 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_0058911b;
    pbVar11 = pbVar11 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar7 = 0;
LAB_00589120:
  if (iVar7 != 0) {
    return 0;
  }
LAB_0058912e:
  piVar2 = (int *)param_1[3];
  iVar7 = param_2[3];
  if (piVar2 == (int *)0x0) {
    iVar9 = 0;
  }
  else {
    iVar9 = 0;
    piVar8 = piVar2;
    do {
      piVar8 = (int *)piVar8[4];
      iVar9 = iVar9 + 1;
    } while (piVar8 != (int *)0x0);
  }
  iVar10 = 0;
  for (iVar3 = iVar7; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x10)) {
    iVar10 = iVar10 + 1;
  }
  if (iVar9 == iVar10) {
    for (; (piVar2 != (int *)0x0 && (iVar7 != 0)); iVar7 = *(int *)(iVar7 + 0x10)) {
      cVar4 = (**(code **)(*piVar2 + 0x1c))(iVar7);
      if (cVar4 == '\0') {
        return 0;
      }
      piVar2 = (int *)piVar2[4];
    }
    piVar2 = (int *)param_1[4];
    iVar7 = param_2[4];
    if (piVar2 == (int *)0x0) {
      iVar9 = 0;
    }
    else {
      iVar9 = 0;
      piVar8 = piVar2;
      do {
        piVar8 = (int *)piVar8[0xd];
        iVar9 = iVar9 + 1;
      } while (piVar8 != (int *)0x0);
    }
    iVar10 = 0;
    for (iVar3 = iVar7; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x34)) {
      iVar10 = iVar10 + 1;
    }
    if (iVar9 == iVar10) {
      while( true ) {
        if ((piVar2 == (int *)0x0) || (iVar7 == 0)) {
          return 1;
        }
        cVar4 = (**(code **)(*piVar2 + 0x1c))(iVar7);
        if (cVar4 == '\0') break;
        piVar2 = (int *)piVar2[0xd];
        iVar7 = *(int *)(iVar7 + 0x34);
      }
    }
    return 0;
  }
  return 0;
}


