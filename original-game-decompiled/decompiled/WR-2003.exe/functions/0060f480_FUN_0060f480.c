
/* ==== FUN_0060f480 @ 0060f480 ==== 
 * signature: undefined FUN_0060f480(void)
 * body: 0060f480-0060f650
 */

void FUN_0060f480(int *param_1,int *param_2)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  piVar3 = param_2;
  if ((param_1 != (int *)0x0) &&
     (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(), puVar4 != (undefined4 *)0x0)) {
    while (puVar4 != &DAT_00666bf0) {
      puVar4 = (undefined4 *)puVar4[1];
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
    }
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00666bf0) {
        bVar1 = 1;
        goto LAB_0060f4d5;
      }
    }
    bVar1 = 0;
LAB_0060f4d5:
    uVar5 = -(uint)bVar1 & (uint)param_1;
    pfVar10 = *(float **)(*(int *)(uVar5 + 0xec) + 0x1c);
    iVar9 = 0;
    if (*(short *)(*(int *)(uVar5 + 0xec) + 8) != 0) {
      do {
        pfVar6 = (float *)FUN_005b5030(auStack_c,pfVar10);
        fStack_18 = *pfVar6 + *(float *)(uVar5 + 0x84);
        iVar9 = iVar9 + 1;
        fStack_14 = pfVar6[1] + *(float *)(uVar5 + 0x88);
        fStack_10 = pfVar6[2] + *(float *)(uVar5 + 0x8c);
        *pfVar10 = fStack_18;
        pfVar10[1] = fStack_14;
        pfVar10[2] = fStack_10;
        pfVar10 = pfVar10 + 3;
      } while (iVar9 < (int)(uint)*(ushort *)(*(int *)(uVar5 + 0xec) + 8));
    }
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00667218) {
        bVar1 = 1;
        goto LAB_0060f57d;
      }
    }
    bVar1 = 0;
LAB_0060f57d:
    uStack_1c = FUN_0060ef10(-(uint)bVar1 & (uint)param_1);
    uStack_20 = *(undefined4 *)(*(int *)(uVar5 + 0xec) + 0x18);
    iVar9 = 0;
    if (*(ushort *)(param_2 + 1) == 0) {
      bVar2 = false;
    }
    else {
      iVar11 = (-(uint)(param_2[2] != 0) & 2) - 1;
      iVar7 = *(ushort *)(param_2 + 1) - 1;
      param_2 = (int *)0x0;
      bVar2 = false;
      do {
        iVar9 = (iVar7 + (int)param_2) / 2;
        iVar8 = (*(code *)piVar3[3])(*(undefined4 *)(*piVar3 + iVar9 * 4),&uStack_20);
        if (iVar8 == 0) {
          bVar2 = true;
          goto LAB_0060f625;
        }
        iVar8 = ((-1 < iVar8) - 1 & 0xfffffffe) + 1;
        if (iVar8 == iVar11) {
          param_2 = (int *)(iVar9 + 1);
        }
        else {
          iVar7 = iVar9 + -1;
        }
      } while ((int)param_2 <= iVar7);
      if (iVar8 == iVar11) {
        iVar9 = iVar9 + 1;
      }
    }
LAB_0060f625:
    if (((char)piVar3[4] == '\0') || (!bVar2)) {
      FUN_004c2b50(*piVar3 + iVar9 * 4,1,&uStack_1c);
    }
  }
  return;
}


