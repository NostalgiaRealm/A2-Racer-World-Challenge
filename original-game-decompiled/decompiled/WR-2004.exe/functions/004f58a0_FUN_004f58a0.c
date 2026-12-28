
/* ==== FUN_004f58a0 @ 004f58a0 ==== 
 * signature: undefined FUN_004f58a0(void)
 * body: 004f58a0-004f5b10
 */

void __thiscall FUN_004f58a0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  float10 fVar12;
  float fStack_60;
  float fStack_50;
  undefined4 uStack_40;
  int aiStack_3c [15];
  
  if (*(int *)(param_1 + 0x98) != 0) {
    if ((((*(uint *)(param_1 + 8) >> 3 & 1) != 0) &&
        (piVar9 = *(int **)(param_1 + 0x6c), piVar9 != (int *)0x0)) &&
       (piVar10 = *(int **)(*(int *)(*(int *)(param_1 + 0x28) + 0x5c) + 8),
       (int *)piVar9[6] != piVar10)) {
      iVar7 = *piVar10;
      piVar10 = piVar9 + 0x18;
      piVar11 = aiStack_3c + 2;
      for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar11 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar11 = piVar11 + 1;
      }
      (**(code **)(iVar7 + 0x9c))(piVar9,0);
      iVar7 = *piVar9;
      piVar10 = aiStack_3c;
      piVar9 = piVar9 + 0xb;
      for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar9 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar9 = piVar9 + 1;
      }
      (**(code **)(iVar7 + 0x60))(0xbf800000,1);
    }
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x6c);
    }
    iVar8 = *(int *)(param_1 + 0x98);
    fVar1 = *(float *)(iVar8 + 0x84);
    fVar2 = *(float *)(iVar7 + 0x50);
    fVar3 = *(float *)(iVar8 + 0x88);
    fVar4 = *(float *)(iVar7 + 0x54);
    fVar5 = *(float *)(iVar8 + 0x8c);
    fVar6 = *(float *)(iVar7 + 0x58);
    fVar12 = (float10)FUN_00408710();
    fStack_60 = (float)fVar12;
    if (fVar12 <= (float10)1e-06) {
      fStack_50 = 0.0;
      fVar1 = 0.0;
      fVar2 = 0.0;
      fStack_60 = 0.0;
    }
    else {
      fStack_50 = 1.0 / fStack_60;
      fVar1 = (fVar1 - fVar2) * fStack_50;
      fVar2 = (fVar3 - fVar4) * fStack_50;
      fStack_50 = (fVar5 - fVar6) * fStack_50;
    }
    fVar3 = *(float *)(param_2 + 4) * 0.1;
    if (fStack_60 < 150.0) {
      fVar3 = fVar3 * fStack_60 * 0.006666667;
    }
    *(float *)(param_1 + 0x9c) =
         (fVar1 * 35000.0 - *(float *)(param_1 + 0x9c)) * fVar3 + *(float *)(param_1 + 0x9c);
    *(float *)(param_1 + 0xa0) =
         (fVar2 * 35000.0 - *(float *)(param_1 + 0xa0)) * fVar3 + *(float *)(param_1 + 0xa0);
    *(float *)(param_1 + 0xa4) =
         (fStack_50 * 35000.0 - *(float *)(param_1 + 0xa4)) * fVar3 + *(float *)(param_1 + 0xa4);
    fVar1 = *(float *)(param_2 + 4);
    FUN_004fa7b0(fVar1 * *(float *)(param_1 + 0x9c) + *(float *)(iVar7 + 0x50),
                 fVar1 * *(float *)(param_1 + 0xa0) + *(float *)(iVar7 + 0x54),
                 fVar1 * *(float *)(param_1 + 0xa4) + *(float *)(iVar7 + 0x58));
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x6c);
    }
    *(undefined4 *)(iVar7 + 0x50) = uStack_40;
    *(int *)(iVar7 + 0x54) = aiStack_3c[0];
    *(int *)(iVar7 + 0x58) = aiStack_3c[1];
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = *(int **)(param_1 + 0x6c);
    }
    (**(code **)(*piVar9 + 0x60))(0xbf800000,1);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0049d430(param_1);
  }
  return;
}


