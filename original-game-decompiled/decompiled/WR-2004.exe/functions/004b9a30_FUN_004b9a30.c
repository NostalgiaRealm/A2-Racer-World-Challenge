
/* ==== FUN_004b9a30 @ 004b9a30 ==== 
 * signature: undefined FUN_004b9a30(void)
 * body: 004b9a30-004b9d0b
 */

int __thiscall FUN_004b9a30(int param_1,float *param_2,float param_3)

{
  ushort uVar1;
  float fVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar9 = (int)param_3;
  pfVar3 = param_2;
  if (param_3 == -NAN) {
    iVar9 = -1;
    uVar1 = *(ushort *)(param_1 + 0xc);
    iVar8 = 0;
    param_3 = 3.4028235e+38;
    if (uVar1 != 0) {
      piVar7 = *(int **)(param_1 + 8);
      iVar5 = iVar9;
      do {
        FUN_00409570(&local_c,*piVar7 + 8);
        fVar2 = local_c * local_c + local_4 * local_4 + local_8 * local_8;
        iVar9 = iVar8;
        if ((iVar5 != -1) && (param_3 <= fVar2)) {
          iVar9 = iVar5;
          fVar2 = param_3;
        }
        param_3 = fVar2;
        iVar8 = iVar8 + 1;
        piVar7 = piVar7 + 1;
        iVar5 = iVar9;
      } while (iVar8 < (int)(uint)uVar1);
    }
    return iVar9;
  }
  iVar8 = 0;
  if (*(short *)(param_1 + 0x38) != 0) {
    piVar7 = *(int **)(param_1 + 0x34);
    do {
      uVar6 = (uint)*(ushort *)(*piVar7 + 0xc);
      iVar5 = 0;
      if (uVar6 != 0) {
        piVar4 = *(int **)(*piVar7 + 8);
        do {
          if ((*piVar4 <= (int)param_3) && ((int)param_3 <= piVar4[1])) {
            uVar1 = *(ushort *)(param_1 + 0xc);
            iVar9 = -1;
            iVar8 = 0;
            param_3 = 3.4028235e+38;
            if (uVar1 != 0) {
              piVar7 = *(int **)(param_1 + 8);
              do {
                FUN_00409570(&local_c,*piVar7 + 8);
                fVar2 = local_c * local_c + local_4 * local_4 + local_8 * local_8;
                if ((iVar9 == -1) || (fVar2 < param_3)) {
                  iVar9 = iVar8;
                  param_3 = fVar2;
                }
                iVar8 = iVar8 + 1;
                piVar7 = piVar7 + 1;
              } while (iVar8 < (int)(uint)uVar1);
            }
            return iVar9;
          }
          iVar5 = iVar5 + 1;
          piVar4 = piVar4 + 2;
        } while (iVar5 < (int)uVar6);
      }
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x38));
  }
  iVar8 = *(int *)(*(int *)(param_1 + 8) + (int)param_3 * 4);
  FUN_004fa7b0(*param_2 - *(float *)(iVar8 + 8),param_2[1] - *(float *)(iVar8 + 0xc),
               param_2[2] - *(float *)(iVar8 + 0x10));
  fVar10 = (float10)FUN_00451ed0(iVar8 + 0x48);
  param_2 = (float *)0xffffffff;
  if ((float10)0.0 <= fVar10) {
    param_2 = (float *)0x1;
  }
  uVar6 = (uint)*(ushort *)(param_1 + 0xc);
  param_3 = 0.0;
  if (uVar6 != 0) {
    do {
      iVar9 = (int)((int)param_2 + uVar6 * 10 + iVar9) % (int)uVar6;
      iVar8 = *(int *)(*(int *)(param_1 + 8) + iVar9 * 4);
      FUN_004fa7b0(*pfVar3 - *(float *)(iVar8 + 8),pfVar3[1] - *(float *)(iVar8 + 0xc),
                   pfVar3[2] - *(float *)(iVar8 + 0x10));
      fVar10 = (float10)FUN_00451ed0(iVar8 + 0x48);
      if ((float10)0.0 <= fVar10) {
        if (param_2 == (float *)0xffffffff) {
          return iVar9;
        }
      }
      else if (param_2 == (float *)0x1) {
        return (int)(iVar9 + -1 + (uint)*(ushort *)(param_1 + 0xc) * 10) %
               (int)(uint)*(ushort *)(param_1 + 0xc);
      }
      uVar6 = (uint)*(ushort *)(param_1 + 0xc);
      param_3 = (float)((int)param_3 + 1);
    } while ((int)param_3 < (int)uVar6);
  }
  uVar1 = *(ushort *)(param_1 + 0xc);
  iVar9 = -1;
  iVar8 = 0;
  param_2 = (float *)0x7f7fffff;
  if (uVar1 != 0) {
    piVar7 = *(int **)(param_1 + 8);
    iVar5 = iVar9;
    do {
      FUN_00409570(&local_c,*piVar7 + 8);
      fVar2 = local_c * local_c + local_4 * local_4 + local_8 * local_8;
      iVar9 = iVar8;
      if ((iVar5 != -1) && ((float)param_2 <= fVar2)) {
        iVar9 = iVar5;
        fVar2 = (float)param_2;
      }
      param_2 = (float *)fVar2;
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 1;
      iVar5 = iVar9;
    } while (iVar8 < (int)(uint)uVar1);
  }
  return iVar9;
}


