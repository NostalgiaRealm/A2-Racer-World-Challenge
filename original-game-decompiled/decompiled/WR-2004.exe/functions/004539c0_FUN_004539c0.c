
/* ==== FUN_004539c0 @ 004539c0 ==== 
 * signature: undefined FUN_004539c0(void)
 * body: 004539c0-00453b79
 */

void __thiscall FUN_004539c0(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  float10 fVar13;
  undefined4 local_24 [9];
  
  fVar2 = *(float *)(param_1 + 0x78);
  iVar3 = *(int *)(param_1 + 0x7c);
  fVar4 = *(float *)(iVar3 + 0x78);
  if (fVar2 <= param_2) {
    fVar1 = *(float *)(iVar3 + 0x80);
    if (param_2 <= fVar4) {
      fVar1 = fVar1 + param_2;
      fVar13 = (float10)FUN_00453b80(iVar3,fVar1);
      iVar3 = *(int *)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x6c) * 4);
      FUN_004540c0((float)((fVar13 - (float10)*(float *)(iVar3 + 0x10)) /
                          (float10)*(float *)(iVar3 + 0xc)),fVar1,
                   (param_2 - fVar2) / (fVar4 - fVar2));
      return;
    }
    uVar11 = 0;
    if (*(int *)(iVar3 + 0x38) != 0) {
      do {
        FUN_00453da0(fVar1 + param_2,uVar11);
        if ((*(char *)(iVar3 + 0x84) != '\0') && (uVar11 == *(uint *)(iVar3 + 0x6c))) {
          iVar5 = *(int *)(iVar3 + 0x70);
          puVar7 = (undefined4 *)(iVar5 + 0x54);
          puVar12 = (undefined4 *)(iVar3 + 0xc0);
          for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar12 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar12 = puVar12 + 1;
          }
          *(undefined4 *)(iVar3 + 0xe4) = *(undefined4 *)(iVar5 + 0x78);
          *(undefined4 *)(iVar3 + 0xe8) = *(undefined4 *)(iVar5 + 0x7c);
          *(undefined4 *)(iVar3 + 0xec) = *(undefined4 *)(iVar5 + 0x80);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(iVar3 + 0x38));
      return;
    }
    return;
  }
  FUN_00454050(*(float *)(param_1 + 0x80) + param_2);
  piVar8 = *(int **)(*(int *)(param_1 + 0x70) + 0x30);
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    for (puVar7 = (undefined4 *)(**(code **)(*piVar8 + 4))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_0065897c) goto LAB_00453a3b;
    }
    piVar8 = (int *)0x0;
  }
LAB_00453a3b:
  iVar5 = piVar8[0x14];
  iVar10 = piVar8[0x15];
  iVar6 = piVar8[0x16];
  FUN_005ad530(local_24,piVar8[0x17]);
  puVar7 = local_24;
  puVar12 = (undefined4 *)(iVar3 + 0xc0);
  for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar12 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar12 = puVar12 + 1;
  }
  *(int *)(iVar3 + 0xe4) = iVar5;
  *(int *)(iVar3 + 0xe8) = iVar10;
  *(int *)(iVar3 + 0xec) = iVar6;
  return;
}


