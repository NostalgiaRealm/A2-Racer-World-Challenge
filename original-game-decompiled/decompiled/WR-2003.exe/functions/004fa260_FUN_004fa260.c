
/* ==== FUN_004fa260 @ 004fa260 ==== 
 * signature: undefined FUN_004fa260(void)
 * body: 004fa260-004fa4e4
 */

void __thiscall FUN_004fa260(int param_1,int param_2)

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
  float fStack_6c;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_40;
  int aiStack_3c [15];
  
  if (*(int *)(param_1 + 0x98) != 0) {
    if ((((*(uint *)(param_1 + 8) >> 3 & 1) != 0) &&
        (piVar9 = *(int **)(param_1 + 0x6c), piVar9 != (int *)0x0)) &&
       (piVar10 = *(int **)(*(int *)(*(int *)(param_1 + 0x28) + 0x5c) + 8),
       (int *)piVar9[6] != piVar10)) {
      iVar8 = *piVar10;
      piVar10 = piVar9 + 0x18;
      piVar11 = aiStack_3c + 2;
      for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar11 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar11 = piVar11 + 1;
      }
      (**(code **)(iVar8 + 0x9c))(piVar9,0);
      piVar10 = aiStack_3c;
      piVar11 = piVar9 + 0xb;
      for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar11 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar11 = piVar11 + 1;
      }
      (**(code **)(*piVar9 + 0x60))(0xbf800000,1);
    }
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x6c);
    }
    iVar7 = *(int *)(param_1 + 0x98);
    fVar1 = *(float *)(iVar7 + 0x84);
    fVar2 = *(float *)(iVar8 + 0x50);
    fVar3 = *(float *)(iVar7 + 0x88);
    fVar4 = *(float *)(iVar8 + 0x54);
    fVar5 = *(float *)(iVar7 + 0x8c);
    fVar6 = *(float *)(iVar8 + 0x58);
    fVar12 = (float10)FUN_00408830();
    fStack_6c = (float)fVar12;
    if (fVar12 <= (float10)1e-06) {
      fVar1 = 0.0;
      fStack_60 = 0.0;
      fStack_5c = 0.0;
      fStack_6c = 0.0;
    }
    else {
      fStack_5c = 1.0 / fStack_6c;
      fVar1 = (fVar1 - fVar2) * fStack_5c;
      fStack_60 = (fVar3 - fVar4) * fStack_5c;
      fStack_5c = (fVar5 - fVar6) * fStack_5c;
    }
    fVar2 = *(float *)(param_2 + 4) * 0.1;
    if (fStack_6c < 150.0) {
      fVar2 = fVar2 * fStack_6c * 0.006666667;
    }
    *(float *)(param_1 + 0x9c) =
         (fVar1 * 35000.0 - *(float *)(param_1 + 0x9c)) * fVar2 + *(float *)(param_1 + 0x9c);
    *(float *)(param_1 + 0xa0) =
         (fStack_60 * 35000.0 - *(float *)(param_1 + 0xa0)) * fVar2 + *(float *)(param_1 + 0xa0);
    *(float *)(param_1 + 0xa4) =
         fVar2 * (fStack_5c * 35000.0 - *(float *)(param_1 + 0xa4)) + *(float *)(param_1 + 0xa4);
    fVar1 = *(float *)(param_2 + 4);
    FUN_0040e7d0(fVar1 * *(float *)(param_1 + 0x9c) + *(float *)(iVar8 + 0x50),
                 fVar1 * *(float *)(param_1 + 0xa0) + *(float *)(iVar8 + 0x54),
                 fVar1 * *(float *)(param_1 + 0xa4) + *(float *)(iVar8 + 0x58));
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x6c);
    }
    *(undefined4 *)(iVar8 + 0x50) = uStack_40;
    *(int *)(iVar8 + 0x54) = aiStack_3c[0];
    *(int *)(iVar8 + 0x58) = aiStack_3c[1];
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = *(int **)(param_1 + 0x6c);
    }
    (**(code **)(*piVar9 + 0x60))(0xbf800000,1);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0049faf0(param_1);
  }
  return;
}


