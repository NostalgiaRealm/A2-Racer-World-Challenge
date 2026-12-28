
/* ==== FUN_00602ee0 @ 00602ee0 ==== 
 * signature: undefined FUN_00602ee0(void)
 * body: 00602ee0-006030a8
 */

void FUN_00602ee0(int *param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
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
  
  if ((param_1 != (int *)0x0) &&
     (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(), puVar4 != (undefined4 *)0x0)) {
    while (puVar4 != &DAT_006585a0) {
      puVar4 = (undefined4 *)puVar4[1];
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
    }
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_006585a0) {
        bVar2 = 1;
        goto LAB_00602f35;
      }
    }
    bVar2 = 0;
LAB_00602f35:
    uVar5 = -(uint)bVar2 & (uint)param_1;
    pfVar10 = *(float **)(*(int *)(uVar5 + 0xec) + 0x1c);
    iVar8 = 0;
    if (*(short *)(*(int *)(uVar5 + 0xec) + 8) != 0) {
      do {
        pfVar6 = (float *)FUN_005ad5b0(auStack_c,pfVar10);
        fStack_18 = *pfVar6 + *(float *)(uVar5 + 0x84);
        iVar8 = iVar8 + 1;
        fStack_14 = pfVar6[1] + *(float *)(uVar5 + 0x88);
        fStack_10 = pfVar6[2] + *(float *)(uVar5 + 0x8c);
        *pfVar10 = fStack_18;
        pfVar10[1] = fStack_14;
        pfVar10[2] = fStack_10;
        pfVar10 = pfVar10 + 3;
      } while (iVar8 < (int)(uint)*(ushort *)(*(int *)(uVar5 + 0xec) + 8));
    }
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00658b64) {
        bVar2 = 1;
        goto LAB_00602fdd;
      }
    }
    bVar2 = 0;
LAB_00602fdd:
    uStack_1c = FUN_006029c0(-(uint)bVar2 & (uint)param_1);
    uStack_20 = *(undefined4 *)(*(int *)(uVar5 + 0xec) + 0x18);
    bVar3 = false;
    if (*(ushort *)(param_2 + 1) == 0) {
      iVar9 = 0;
    }
    else {
      iVar8 = 0;
      iVar1 = (uint)(param_2[2] != 0) * 2 + -1;
      iVar11 = *(ushort *)(param_2 + 1) - 1;
      do {
        iVar9 = (iVar11 + iVar8) / 2;
        iVar7 = (*(code *)param_2[3])(*(undefined4 *)(*param_2 + iVar9 * 4),&uStack_20);
        if (iVar7 == 0) {
          bVar3 = true;
          goto LAB_00603076;
        }
        iVar7 = (uint)(-1 < iVar7) * 2 + -1;
        if (iVar7 == iVar1) {
          iVar8 = iVar9 + 1;
        }
        else {
          iVar11 = iVar9 + -1;
        }
      } while (iVar8 <= iVar11);
      if (iVar7 == iVar1) {
        iVar9 = iVar9 + 1;
      }
    }
LAB_00603076:
    if (((char)param_2[4] == '\0') || (!bVar3)) {
      FUN_0047a6b0(*param_2 + iVar9 * 4,1,&uStack_1c);
    }
  }
  return;
}


