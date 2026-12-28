
/* ==== FUN_004bcfe0 @ 004bcfe0 ==== 
 * signature: undefined FUN_004bcfe0(void)
 * body: 004bcfe0-004bd2ad
 */

int __thiscall FUN_004bcfe0(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float10 fVar9;
  float local_c;
  float local_8;
  float local_4;
  
  iVar6 = (int)param_3;
  pfVar2 = param_2;
  if (param_3 == -NAN) {
    iVar8 = 0;
    iVar6 = -1;
    param_3 = 3.4028235e+38;
    iVar5 = iVar6;
    if (*(short *)(param_1 + 0xc) != 0) {
      do {
        FUN_004096b0(&local_c,*(int *)(*(int *)(param_1 + 8) + iVar8 * 4) + 8);
        fVar1 = local_c * local_c + local_4 * local_4 + local_8 * local_8;
        iVar6 = iVar8;
        if ((iVar5 != -1) && (param_3 <= fVar1)) {
          iVar6 = iVar5;
          fVar1 = param_3;
        }
        param_3 = fVar1;
        iVar8 = iVar8 + 1;
        iVar5 = iVar6;
      } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0xc));
    }
    return iVar6;
  }
  param_3 = 0.0;
  if (*(ushort *)(param_1 + 0x38) != 0) {
    piVar7 = *(int **)(param_1 + 0x34);
    do {
      uVar3 = (uint)*(ushort *)(*piVar7 + 0xc);
      iVar5 = 0;
      if (uVar3 != 0) {
        piVar4 = *(int **)(*piVar7 + 8);
        do {
          if ((*piVar4 <= iVar6) && (iVar6 <= piVar4[1])) {
            iVar8 = 0;
            iVar6 = -1;
            param_3 = 3.4028235e+38;
            iVar5 = iVar6;
            if (*(short *)(param_1 + 0xc) != 0) {
              do {
                FUN_004096b0(&local_c,*(int *)(*(int *)(param_1 + 8) + iVar8 * 4) + 8);
                fVar1 = local_c * local_c + local_4 * local_4 + local_8 * local_8;
                iVar6 = iVar8;
                if ((iVar5 != -1) && (param_3 <= fVar1)) {
                  iVar6 = iVar5;
                  fVar1 = param_3;
                }
                param_3 = fVar1;
                iVar8 = iVar8 + 1;
                iVar5 = iVar6;
              } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0xc));
            }
            return iVar6;
          }
          iVar5 = iVar5 + 1;
          piVar4 = piVar4 + 2;
        } while (iVar5 < (int)uVar3);
      }
      param_3 = (float)((int)param_3 + 1);
      piVar7 = piVar7 + 1;
    } while ((int)param_3 < (int)(uint)*(ushort *)(param_1 + 0x38));
  }
  iVar5 = *(int *)(*(int *)(param_1 + 8) + iVar6 * 4);
  FUN_0040e7d0(*param_2 - *(float *)(iVar5 + 8),param_2[1] - *(float *)(iVar5 + 0xc),
               param_2[2] - *(float *)(iVar5 + 0x10));
  fVar9 = (float10)FUN_004536d0(iVar5 + 0x48);
  param_2 = (float *)0xffffffff;
  if ((float10)0.0 <= fVar9) {
    param_2 = (float *)0x1;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0xc);
  param_3 = 0.0;
  if (uVar3 != 0) {
    do {
      iVar6 = (int)((int)param_2 + uVar3 * 10 + iVar6) % (int)uVar3;
      iVar5 = *(int *)(*(int *)(param_1 + 8) + iVar6 * 4);
      FUN_0040e7d0(*pfVar2 - *(float *)(iVar5 + 8),pfVar2[1] - *(float *)(iVar5 + 0xc),
                   pfVar2[2] - *(float *)(iVar5 + 0x10));
      fVar9 = (float10)FUN_004536d0(iVar5 + 0x48);
      if ((float10)0.0 <= fVar9) {
        if (param_2 == (float *)0xffffffff) {
          return iVar6;
        }
      }
      else if (param_2 == (float *)0x1) {
        return (int)(iVar6 + -1 + (uint)*(ushort *)(param_1 + 0xc) * 10) %
               (int)(uint)*(ushort *)(param_1 + 0xc);
      }
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      param_3 = (float)((int)param_3 + 1);
    } while ((int)param_3 < (int)uVar3);
  }
  iVar8 = 0;
  iVar6 = -1;
  param_2 = (float *)0x7f7fffff;
  iVar5 = iVar6;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      FUN_004096b0(&local_c,*(int *)(*(int *)(param_1 + 8) + iVar8 * 4) + 8);
      fVar1 = local_c * local_c + local_4 * local_4 + local_8 * local_8;
      iVar6 = iVar8;
      if ((iVar5 != -1) && ((float)param_2 <= fVar1)) {
        iVar6 = iVar5;
        fVar1 = (float)param_2;
      }
      param_2 = (float *)fVar1;
      iVar8 = iVar8 + 1;
      iVar5 = iVar6;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  return iVar6;
}


