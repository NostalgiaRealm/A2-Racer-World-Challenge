
/* ==== FUN_00471e10 @ 00471e10 ==== 
 * signature: undefined FUN_00471e10(void)
 * body: 00471e10-0047206b
 */

void __thiscall FUN_00471e10(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  float *pfVar9;
  char cVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  float10 fVar15;
  
  uVar14 = 0;
  if (*(int *)(param_1 + 0x6c) != 0) {
    FUN_004019a0();
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  if (*(int *)(param_2 + 0xf0) != 0) {
    do {
      piVar8 = *(int **)(*(int *)(param_2 + 0xe8) + uVar14 * 4);
      if (piVar8 != (int *)0x0) {
        for (puVar11 = (undefined4 *)(**(code **)(*piVar8 + 4))(); puVar11 != (undefined4 *)0x0;
            puVar11 = (undefined4 *)puVar11[1]) {
          if (puVar11 == &DAT_00667218) {
            if (piVar8 == (int *)0x0) {
              uVar14 = 0;
            }
            else {
              cVar10 = FUN_00407a70(&DAT_00667218);
              uVar14 = (uint)piVar8 & -(uint)(cVar10 != '\0');
            }
            if (uVar14 != 0) {
              *(int *)(uVar14 + 4) = *(int *)(uVar14 + 4) + 1;
            }
            if (*(int *)(param_1 + 0x6c) != 0) {
              FUN_004019a0();
            }
            *(uint *)(param_1 + 0x6c) = uVar14;
            goto LAB_00471e99;
          }
        }
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < *(uint *)(param_2 + 0xf0));
  }
LAB_00471e99:
  if (*(int *)(param_1 + 0x6c) != 0) {
    iVar12 = *(int *)(*(int *)(param_1 + 0x6c) + 0xec);
    if (*(short *)(iVar12 + 8) != 4) {
      puVar11 = *(undefined4 **)(param_1 + 0x6c);
      if (puVar11 != (undefined4 *)0x0) {
        piVar8 = puVar11 + 1;
        *piVar8 = *piVar8 + -1;
        if ((*piVar8 == 0) && (puVar11 != (undefined4 *)0x0)) {
          (**(code **)*puVar11)(1);
        }
      }
      *(undefined4 *)(param_1 + 0x6c) = 0;
      return;
    }
    pfVar9 = *(float **)(iVar12 + 0x1c);
    pfVar1 = pfVar9 + 9;
    pfVar2 = (float *)(param_1 + 0x54);
    fVar4 = pfVar9[7];
    fVar5 = pfVar9[10];
    fVar6 = pfVar9[8];
    fVar7 = pfVar9[0xb];
    *pfVar2 = pfVar9[6] - *pfVar1;
    *(float *)(param_1 + 0x58) = fVar4 - fVar5;
    *(float *)(param_1 + 0x5c) = fVar6 - fVar7;
    pfVar3 = (float *)(param_1 + 0x60);
    fVar4 = pfVar9[1];
    fVar5 = pfVar9[10];
    fVar6 = pfVar9[2];
    fVar7 = pfVar9[0xb];
    *pfVar3 = *pfVar9 - *pfVar1;
    *(float *)(param_1 + 100) = fVar4 - fVar5;
    *(float *)(param_1 + 0x68) = fVar6 - fVar7;
    *(float *)(param_1 + 0x7c) = *pfVar1;
    *(float *)(param_1 + 0x80) = pfVar9[10];
    *(float *)(param_1 + 0x84) = pfVar9[0xb];
    *(float *)(param_1 + 0x74) =
         SQRT(*(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x5c) +
              *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58) + *pfVar2 * *pfVar2);
    *(float *)(param_1 + 0x70) =
         SQRT(*(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x68) +
              *(float *)(param_1 + 100) * *(float *)(param_1 + 100) + *pfVar3 * *pfVar3);
    fVar15 = (float10)FUN_00408830();
    if (fVar15 <= (float10)1e-06) {
      *pfVar2 = 0.0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    else {
      fVar15 = (float10)1.0 / fVar15;
      *pfVar2 = (float)(fVar15 * (float10)*pfVar2);
      *(float *)(param_1 + 0x58) = (float)(fVar15 * (float10)*(float *)(param_1 + 0x58));
      *(float *)(param_1 + 0x5c) = (float)(fVar15 * (float10)*(float *)(param_1 + 0x5c));
    }
    fVar15 = (float10)FUN_00408830();
    if (fVar15 <= (float10)1e-06) {
      *pfVar3 = 0.0;
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
    }
    else {
      fVar15 = (float10)1.0 / fVar15;
      *pfVar3 = (float)(fVar15 * (float10)*pfVar3);
      *(float *)(param_1 + 100) = (float)(fVar15 * (float10)*(float *)(param_1 + 100));
      *(float *)(param_1 + 0x68) = (float)(fVar15 * (float10)*(float *)(param_1 + 0x68));
    }
    iVar12 = FUN_0056bea0(0);
    if (iVar12 != 0) {
      *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    }
    if (*(int *)(param_1 + 0x90) != 0) {
      FUN_004019a0();
    }
    *(int *)(param_1 + 0x90) = iVar12;
    uVar13 = FUN_0056bea0(3);
    FUN_004e1fd0(uVar13);
    *(undefined1 *)(param_1 + 0x52) = 1;
    *(undefined1 *)(param_1 + 0x51) = 1;
    *(undefined1 *)(param_1 + 0x53) = 1;
  }
  return;
}


