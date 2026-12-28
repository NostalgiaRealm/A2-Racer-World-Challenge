
/* ==== FUN_004c9b90 @ 004c9b90 ==== 
 * signature: undefined FUN_004c9b90(void)
 * body: 004c9b90-004c9cbf
 */

void __thiscall FUN_004c9b90(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  
  if (*(int *)(param_1 + 0x108) != param_2) {
    iVar1 = *(int *)(param_1 + 0xec);
    if (param_2 < 1) {
      **(undefined2 **)(param_1 + 0x110) = 0;
    }
    else {
      **(short **)(param_1 + 0x110) = (short)param_2 + 2;
    }
    FUN_005b2550(1,*(undefined4 *)(param_1 + 0x110),*(undefined4 *)(iVar1 + 0x40));
    *(short *)(iVar1 + 0x34) = (short)param_2;
    *(undefined2 *)(iVar1 + 0x2e) = 0xffff;
    *(int *)(param_1 + 0x108) = param_2;
    if (param_2 == 0) {
      FUN_004c9cc0(0);
      goto LAB_004c9bf7;
    }
  }
  if (0 < param_2) {
    pfVar2 = *(float **)(*(int *)(param_1 + 0xec) + 0x1c);
    param_2 = param_2 + 2;
    fVar3 = (*pfVar2 - pfVar2[param_2 * 3 + -3]) * (*pfVar2 - pfVar2[param_2 * 3 + -3]) +
            (pfVar2[1] - pfVar2[param_2 * 3 + -2]) * (pfVar2[1] - pfVar2[param_2 * 3 + -2]) +
            (pfVar2[2] - pfVar2[param_2 * 3 + -1]) * (pfVar2[2] - pfVar2[param_2 * 3 + -1]);
    if (2 < param_2) {
      param_2 = param_2 * 3;
      fVar4 = (*pfVar2 - pfVar2[param_2 + -6]) * (*pfVar2 - pfVar2[param_2 + -6]) +
              (pfVar2[1] - pfVar2[param_2 + -5]) * (pfVar2[1] - pfVar2[param_2 + -5]) +
              (pfVar2[2] - pfVar2[param_2 + -4]) * (pfVar2[2] - pfVar2[param_2 + -4]);
      if (fVar3 < fVar4) {
        fVar3 = fVar4;
      }
    }
    fVar3 = fVar3 * 1.1 + 400.0;
    if (fVar3 <= *(float *)(param_1 + 0x10c)) {
      return;
    }
    FUN_004c9cc0(fVar3);
    return;
  }
LAB_004c9bf7:
  FUN_004c9cc0(0);
  return;
}


