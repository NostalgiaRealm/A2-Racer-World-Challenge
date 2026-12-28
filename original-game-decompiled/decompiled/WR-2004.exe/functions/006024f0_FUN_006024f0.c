
/* ==== FUN_006024f0 @ 006024f0 ==== 
 * signature: undefined FUN_006024f0(void)
 * body: 006024f0-00602916
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_006024f0(int *param_1,float *param_2,float param_3,int param_4)

{
  undefined4 uVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  undefined *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int unaff_ESI;
  uint uVar12;
  undefined4 *puVar13;
  float *pfVar14;
  undefined4 *puVar15;
  float afStack_90 [4];
  float fStack_80;
  undefined4 auStack_7c [31];
  
  fVar4 = (float)FUN_0056d540(param_2,afStack_90 + 1,afStack_90 + 2);
  if (SUB41(fVar4,0) != '\0') {
    afStack_90[3] =
         ((*param_2 * *(float *)(param_4 + 0x118) +
           *(float *)(param_4 + 0x11c) * param_2[1] + *(float *)(param_4 + 0x120) * param_2[2] +
           *(float *)(param_4 + 0x124) + param_3) - *(float *)(param_4 + 0x168)) /
         (*(float *)(param_4 + 0x16c) - *(float *)(param_4 + 0x168));
    uVar5 = (**(code **)(**(int **)(param_4 + 0x1b4) + 0x54))();
    afStack_90[0] = 5.0 / (float)uVar5;
    uVar5 = (**(code **)(**(int **)(param_4 + 0x1b4) + 0x54))();
    fVar3 = afStack_90[3];
    pfVar14 = *(float **)(*param_1 + 0x10);
    *pfVar14 = afStack_90[1] - afStack_90[0];
    pfVar14[1] = afStack_90[2] - afStack_90[0];
    pfVar14[2] = afStack_90[3];
    pfVar14[3] = afStack_90[1] + afStack_90[0];
    pfVar14[4] = afStack_90[2] - afStack_90[0];
    pfVar14[5] = afStack_90[3];
    pfVar14[6] = afStack_90[1] + afStack_90[0];
    pfVar14[7] = afStack_90[2] + 5.0 / (float)uVar5;
    pfVar14[8] = afStack_90[3];
    pfVar14[9] = afStack_90[1] - afStack_90[0];
    pfVar14[10] = afStack_90[2] + 5.0 / (float)uVar5;
    pfVar14[0xb] = afStack_90[3];
    *(undefined2 *)(*param_1 + 0x1c) = 0xffff;
    iVar11 = param_1[1];
    *(undefined4 *)(iVar11 + 0x170) = *(undefined4 *)(param_4 + 0x170);
    *(undefined4 *)(iVar11 + 0x174) = *(undefined4 *)(param_4 + 0x174);
    *(undefined4 *)(iVar11 + 0x178) = *(undefined4 *)(param_4 + 0x178);
    *(undefined4 *)(iVar11 + 0x17c) = *(undefined4 *)(param_4 + 0x17c);
    iVar11 = param_1[1];
    afStack_90[0] = *(float *)(param_4 + 0x16c) / _DAT_006436ec;
    fVar4 = *(float *)(param_4 + 0x168);
    if (*(float *)(param_4 + 0x168) < afStack_90[0]) {
      fVar4 = afStack_90[0];
    }
    if (fVar4 < _DAT_006436e8) {
      fVar4 = _DAT_006436e8;
    }
    *(undefined4 *)(iVar11 + 0x158) = *(undefined4 *)(param_4 + 0x158);
    *(undefined4 *)(iVar11 + 0x15c) = *(undefined4 *)(param_4 + 0x15c);
    *(undefined4 *)(iVar11 + 0x160) = *(undefined4 *)(param_4 + 0x160);
    uVar1 = *(undefined4 *)(param_4 + 0x164);
    *(float *)(iVar11 + 0x168) = fVar4;
    *(undefined4 *)(iVar11 + 0x164) = uVar1;
    *(undefined4 *)(iVar11 + 0x16c) = *(undefined4 *)(param_4 + 0x16c);
    FUN_0056df90();
    FUN_005668b0(0,1);
    fVar6 = (float)(**(code **)(**(int **)(param_1[1] + 0x1b4) + 0x54))();
    fVar7 = (float)(**(code **)(**(int **)(param_1[1] + 0x1b4) + 0x58))();
    fVar4 = (float)__ftol();
    if ((((uint)fVar4 < (uint)fVar6) &&
        (afStack_90[0] = fVar4, fVar4 = (float)__ftol(), (uint)fVar4 < (uint)fVar7)) &&
       (piVar9 = *(int **)(param_4 + 0x1b4), piVar9 != (int *)0x0)) {
      fStack_80 = fVar4;
      for (puVar8 = (undefined *)(**(code **)(*piVar9 + 4))(); puVar8 != (undefined *)0x0;
          puVar8 = *(undefined **)(puVar8 + 4)) {
        if (puVar8 == &DAT_00658e24) {
          bVar2 = 1;
          goto LAB_006027f6;
        }
      }
      bVar2 = 0;
LAB_006027f6:
      piVar9 = (int *)(-(uint)bVar2 & (uint)piVar9);
      fVar4 = 0.0;
      if (piVar9 != (int *)0x0) {
        piVar10 = (int *)FUN_005ba900();
        puVar15 = auStack_7c;
        puVar13 = auStack_7c;
        for (iVar11 = 0x1f; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        auStack_7c[0] = 0x7c;
        iVar11 = (**(code **)(*piVar10 + 100))(piVar10,0,puVar15,0x11,0);
        if (iVar11 == 0) {
          (**(code **)(*piVar9 + 0x5c))();
          (**(code **)(*piVar10 + 0x80))(piVar10,0);
        }
        FUN_0056c520();
        piVar10 = (int *)FUN_005ba900();
        uVar5 = 0;
        pfVar14 = afStack_90;
        for (iVar11 = 0x1f; iVar11 != 0; iVar11 = iVar11 + -1) {
          *pfVar14 = 0.0;
          pfVar14 = pfVar14 + 1;
        }
        afStack_90[0] = 1.73761e-43;
        iVar11 = (**(code **)(*piVar10 + 100))(piVar10,0,afStack_90,0x11);
        if (iVar11 == 0) {
          iVar11 = (**(code **)(*piVar9 + 0x5c))();
          uVar12 = (uint)*(byte *)((int)fVar3 * unaff_ESI +
                                  (int)fStack_80 + ((uint)(iVar11 * (int)puVar15) >> 3));
          (**(code **)(*piVar10 + 0x80))(piVar10,0);
        }
        else {
          uVar12 = 0;
        }
        FUN_0056c520();
        return (uint)(uVar5 != uVar12);
      }
    }
  }
  return (uint)fVar4 & 0xffffff00;
}


