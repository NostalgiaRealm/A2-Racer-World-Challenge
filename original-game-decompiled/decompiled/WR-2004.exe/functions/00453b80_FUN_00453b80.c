
/* ==== FUN_00453b80 @ 00453b80 ==== 
 * signature: undefined FUN_00453b80(void)
 * body: 00453b80-00453d9b
 */

float10 FUN_00453b80(float *param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  byte *pbVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float fVar18;
  float *pfVar19;
  uint uStack_14;
  float *pfStack_10;
  float *pfStack_c;
  int iStack_8;
  
  piVar2 = *(int **)(*(int *)((int)param_1 + 0x30) + *(int *)((int)param_1 + 0x6c) * 4);
  fVar14 = (float10)(**(code **)(*piVar2 + 0x40))(param_2);
  fVar18 = (float)fVar14;
  uStack_14 = *(int *)(*(int *)((int)param_1 + 0x68) + 0x14);
  pfVar9 = *(float **)(*(int *)((int)param_1 + 0x68) + 0x18);
  pfVar7 = (float *)0x0;
  pfVar8 = (float *)0x0;
  param_1 = (float *)0x0;
  pfVar19 = (float *)0x0;
  if (uStack_14 != 0) {
    do {
      pfVar4 = param_1;
      if (((char *)pfVar9[1] != (char *)0x0) &&
         (iVar5 = _strncmp((char *)pfVar9[1],s_morph__0062f710,6), iVar5 == 0)) {
        if (pfVar7 == (float *)0x0) {
          pfVar7 = pfVar9;
        }
        pfVar8 = pfVar9;
        pfVar4 = pfVar9;
        if ((fVar18 <= *pfVar9) && (pfVar4 = param_1, pfVar19 == (float *)0x0)) {
          pfVar19 = pfVar9;
        }
      }
      param_1 = pfVar4;
      pfVar9 = pfVar9 + 2;
      uStack_14 = uStack_14 + -1;
    } while (uStack_14 != 0);
    if (pfVar19 != (float *)0x0) {
      if (param_1 == (float *)0x0) {
        fVar14 = ((float10)(float)piVar2[5] - (float10)(float)piVar2[6]) + (float10)*pfVar8;
        param_1 = pfVar8;
      }
      else {
        fVar14 = (float10)*param_1;
      }
      fVar15 = (float10)fVar18 - fVar14;
      fVar16 = (float10)*pfVar19;
      pfVar7 = pfVar19;
      goto LAB_00453c58;
    }
  }
  fVar14 = (float10)*param_1;
  fVar15 = (float10)fVar18 - fVar14;
  fVar16 = ((float10)(float)piVar2[6] - (float10)(float)piVar2[5]) + (float10)*pfVar7;
LAB_00453c58:
  uVar3 = *(uint *)(*(int *)(iStack_8 + 0x68) + 0x14);
  pfVar9 = *(float **)(*(int *)(iStack_8 + 0x68) + 0x18);
  bVar12 = param_1 == (float *)0x0;
  bVar13 = pfVar7 == (float *)0x0;
  pfStack_c = (float *)0x0;
  pfStack_10 = (float *)0x0;
  uStack_14 = 0;
  if (uVar3 != 0) {
    do {
      if (bVar12) {
        if (bVar13) break;
LAB_00453ced:
        pbVar10 = (byte *)pfVar7[1];
        pbVar6 = (byte *)pfVar9[1];
        do {
          bVar1 = *pbVar6;
          bVar11 = bVar1 < *pbVar10;
          if (bVar1 != *pbVar10) {
LAB_00453d1b:
            iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00453d20;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar11 = bVar1 < pbVar10[1];
          if (bVar1 != pbVar10[1]) goto LAB_00453d1b;
          pbVar6 = pbVar6 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_00453d20:
        if (iVar5 == 0) {
          bVar13 = true;
          pfStack_10 = pfVar9;
        }
      }
      else {
        pbVar10 = (byte *)param_1[1];
        pbVar6 = (byte *)pfVar9[1];
        do {
          bVar1 = *pbVar6;
          bVar11 = bVar1 < *pbVar10;
          if (bVar1 != *pbVar10) {
LAB_00453cd7:
            iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00453cdc;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar11 = bVar1 < pbVar10[1];
          if (bVar1 != pbVar10[1]) goto LAB_00453cd7;
          pbVar6 = pbVar6 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_00453cdc:
        if (iVar5 == 0) {
          bVar12 = true;
          pfStack_c = pfVar9;
        }
        if (!bVar13) goto LAB_00453ced;
      }
      uStack_14 = uStack_14 + 1;
      pfVar9 = pfVar9 + 2;
    } while (uStack_14 < uVar3);
  }
  fVar17 = (float10)0.0;
  fVar18 = 0.0;
  if (pfStack_10 != (float *)0x0) {
    fVar17 = (float10)*pfStack_10;
  }
  if (pfStack_c != (float *)0x0) {
    fVar18 = *pfStack_c;
  }
  if (fVar17 < (float10)fVar18) {
    iVar5 = *(int *)(*(int *)(iStack_8 + 0x30) + *(int *)(iStack_8 + 0x6c) * 4);
    fVar17 = ((float10)*(float *)(iVar5 + 0x18) - (float10)*(float *)(iVar5 + 0x14)) + fVar17;
  }
  return (fVar17 - (float10)fVar18) * (fVar15 / (fVar16 - fVar14)) + (float10)fVar18;
}


