
/* ==== FUN_005c5310 @ 005c5310 ==== 
 * signature: undefined FUN_005c5310(void)
 * body: 005c5310-005c566a
 */

uint FUN_005c5310(int *param_1,int *param_2,int param_3,char param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  float *pfVar8;
  uint unaff_EBX;
  ushort unaff_BP;
  int *unaff_ESI;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *unaff_EDI;
  int iVar11;
  char unaff_retaddr;
  undefined4 *puStack_3c;
  int *piStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  float *pfStack_28;
  uint uStack_24;
  int iStack_20;
  undefined4 *local_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  uint uStack_4;
  
  uStack_34 = (**(code **)(*param_1 + 0x30))();
  if ((short)uStack_34 == 0) {
    return 0;
  }
  iStack_2c = param_1[7];
  uStack_30 = (uint)*(ushort *)((int)param_1 + 10);
  iStack_18 = param_1[9];
  pfStack_28 = (float *)param_1[8];
  uVar9 = 2;
  iVar11 = 0xc;
  if (pfStack_28 != (float *)0x0) {
    uStack_24 = 0xc;
    uVar9 = 0x12;
    iVar11 = 0x18;
  }
  iStack_20 = iVar11;
  if (iStack_18 != 0) {
    uVar9 = uVar9 | 0x40;
    iStack_20 = iVar11 + 4;
    iStack_14 = iVar11;
  }
  if (uStack_30 == 0) {
    uVar9 = uVar9 | 0x100;
    iVar11 = iStack_20 + 8;
  }
  else {
    if (8 < uStack_30) {
      uStack_30 = 8;
    }
    uVar9 = uVar9 | uStack_30 << 8;
    iVar11 = iStack_20 + uStack_30 * 8;
  }
  piStack_38 = (int *)0x0;
  if (param_2 == (int *)0x0) {
LAB_005c53f1:
    uStack_4 = uStack_34 & 0xffff;
    uStack_c = local_1c[2];
    uStack_10 = 0x10;
    uStack_8 = uVar9;
    iVar3 = (**(code **)(*(int *)*local_1c + 0x14))((int *)*local_1c,&uStack_10,&piStack_38,0);
    if (iVar3 != 0) {
      return 0;
    }
    param_4 = '\x01';
  }
  else {
    uStack_10 = 0x10;
    (**(code **)(*param_2 + 0x18))(param_2,&uStack_10);
    if ((uStack_8 == uVar9) && (uStack_4 == (uStack_34 & 0xffff))) {
      piStack_38 = param_2;
    }
    if (piStack_38 == (int *)0x0) goto LAB_005c53f1;
  }
  puStack_3c = (undefined4 *)0x0;
  if (param_3 == 0) {
    if (piStack_38 == (int *)0x0) {
      return 0;
    }
    iVar3 = (**(code **)(*piStack_38 + 0xc))(piStack_38,0x2021,&puStack_3c,0);
    if (iVar3 != 0) {
      return 0;
    }
    uVar9 = (uint)unaff_BP;
    puVar10 = unaff_EDI;
    for (uVar6 = uVar9; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar10 = *puStack_3c;
      puVar10[1] = puStack_3c[1];
      puVar10[2] = puStack_3c[2];
      puStack_3c = puStack_3c + 3;
      puVar10 = (undefined4 *)((int)puVar10 + iVar11);
    }
    if (piStack_38 != (int *)0x0) {
      piVar2 = (int *)(uStack_34 + (int)unaff_EDI);
      piVar7 = piStack_38;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        *piVar2 = *piVar7;
        piVar2[1] = piVar7[1];
        piVar1 = piVar7 + 2;
        piVar7 = piVar7 + 3;
        piVar2[2] = *piVar1;
        piVar2 = (int *)((int)piVar2 + iVar11);
      }
    }
  }
  else {
    if (param_4 == '\0') {
      if (piStack_38 == (int *)0x0) {
        return 0;
      }
      iVar3 = (**(code **)(*piStack_38 + 0xc))(piStack_38,0x21,&puStack_3c,0);
    }
    else {
      if (piStack_38 == (int *)0x0) {
        return 0;
      }
      iVar3 = (**(code **)(*piStack_38 + 0xc))(piStack_38,0x2021,&puStack_3c,0);
    }
    if (iVar3 != 0) {
      return 0;
    }
    if (piStack_38 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = uStack_34 + (int)unaff_EDI;
    }
    FUN_005ae850(param_1[7],param_1[8],(short)param_1[2],unaff_EDI,iVar3,iVar11);
    if (unaff_retaddr == '\0') goto LAB_005c564b;
  }
  if (pfStack_28 != (float *)0x0) {
    puVar4 = (uint *)((int)unaff_EDI + uStack_24);
    pfVar8 = pfStack_28;
    for (uVar9 = (uint)unaff_BP; uVar9 != 0; uVar9 = uVar9 - 1) {
      uStack_8 = (uint)ROUND(pfVar8[3] * 255.0);
      uStack_4 = (uint)ROUND(*pfVar8 * 255.0);
      uStack_24 = (uint)ROUND(pfVar8[1] * 255.0);
      pfStack_28 = (float *)(int)ROUND(pfVar8[2] * 255.0);
      *puVar4 = ((uStack_8 << 8 | uStack_4) << 8 | uStack_24) << 8 | (uint)pfStack_28;
      puVar4 = (uint *)((int)puVar4 + iVar11);
      pfVar8 = pfVar8 + 4;
    }
  }
  uVar9 = 0;
  if (unaff_EBX != 0) {
    do {
      puVar10 = (undefined4 *)((int)unaff_EDI + uStack_30 + uVar9 * 8);
      puVar5 = (undefined4 *)FUN_0057a190(uVar9);
      for (uVar6 = (uint)unaff_BP; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = *puVar5;
        puVar10[1] = puVar5[1];
        puVar10 = (undefined4 *)((int)puVar10 + iVar11);
        puVar5 = puVar5 + 2;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < unaff_EBX);
  }
LAB_005c564b:
  iVar11 = (**(code **)(*unaff_ESI + 0x10))(unaff_ESI);
  return ~-(uint)(iVar11 != 0) & (uint)unaff_EDI;
}


