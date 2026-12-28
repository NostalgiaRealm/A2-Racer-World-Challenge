
/* ==== FUN_0042f9b0 @ 0042f9b0 ==== 
 * signature: undefined FUN_0042f9b0(void)
 * body: 0042f9b0-0042fb07
 */

undefined4 FUN_0042f9b0(int *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  
  iVar6 = *(int *)(*param_1 + 0x28);
  if (*(int *)(iVar6 + 0x40) == 0) {
    uVar9 = FUN_00421b30(iVar6);
    *(undefined4 *)(iVar6 + 0x40) = uVar9;
  }
  piVar1 = (int *)(*(int *)(iVar6 + 0x40) + 4);
  *piVar1 = *piVar1 + 1;
  if ((*(char *)(iVar6 + 0x78) < '\b') &&
     (**(int **)(iVar6 + 0x40) < *(int *)(*(int *)(iVar6 + 0x18) + 0x110))) {
    FUN_00421c40();
  }
  iVar6 = *(int *)(iVar6 + 0x40);
  iVar7 = *(int *)(*param_1 + 0x44);
  if (*(int *)(iVar7 + 0x40) == 0) {
    uVar9 = FUN_00421b30(iVar7);
    *(undefined4 *)(iVar7 + 0x40) = uVar9;
  }
  piVar1 = (int *)(*(int *)(iVar7 + 0x40) + 4);
  *piVar1 = *piVar1 + 1;
  if ((*(char *)(iVar7 + 0x78) < '\b') &&
     (**(int **)(iVar7 + 0x40) < *(int *)(*(int *)(iVar7 + 0x18) + 0x110))) {
    FUN_00421c40();
  }
  iVar7 = *(int *)(iVar7 + 0x40);
  fVar2 = *(float *)(iVar6 + 0x50);
  fVar3 = *(float *)(iVar7 + 0x50);
  iVar8 = *param_1;
  fVar4 = *(float *)(iVar6 + 0x54);
  fVar5 = *(float *)(iVar7 + 0x54);
  *(float *)(iVar8 + 0x60) = *(float *)(iVar6 + 0x4c) - *(float *)(iVar7 + 0x4c);
  *(float *)(iVar8 + 100) = fVar2 - fVar3;
  *(float *)(iVar8 + 0x68) = fVar4 - fVar5;
  iVar8 = *param_1;
  fVar2 = *(float *)(iVar8 + 0x68) * *(float *)(iVar8 + 0x68) +
          *(float *)(iVar8 + 100) * *(float *)(iVar8 + 100) +
          *(float *)(iVar8 + 0x60) * *(float *)(iVar8 + 0x60);
  if (ABS(fVar2) <= 1e-10) {
    fVar3 = 1.0;
  }
  else {
    fVar3 = 1.0 / SQRT(fVar2);
  }
  *(float *)(iVar8 + 0x54) = fVar3 * fVar2 - *(float *)(iVar8 + 0x50);
  iVar8 = *param_1;
  *(float *)(iVar8 + 0x60) = fVar3 * *(float *)(iVar8 + 0x60);
  *(float *)(iVar8 + 100) = fVar3 * *(float *)(iVar8 + 100);
  *(float *)(iVar8 + 0x68) = fVar3 * *(float *)(iVar8 + 0x68);
  iVar8 = *param_1;
  *(float *)(iVar8 + 0x58) =
       (*(float *)(iVar6 + 0x5c) - *(float *)(iVar7 + 0x5c)) * *(float *)(iVar8 + 0x60) +
       (*(float *)(iVar6 + 100) - *(float *)(iVar7 + 100)) * *(float *)(iVar8 + 0x68) +
       (*(float *)(iVar6 + 0x60) - *(float *)(iVar7 + 0x60)) * *(float *)(iVar8 + 100);
  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
  *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + -1;
  return 1;
}


