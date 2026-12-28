
/* ==== FUN_004c9950 @ 004c9950 ==== 
 * signature: undefined FUN_004c9950(void)
 * body: 004c9950-004c9b38
 */

void __thiscall FUN_004c9950(int param_1,undefined4 *param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  float local_18;
  
  piVar2 = *(int **)(param_1 + 8);
  iVar3 = *(int *)(piVar2[10] + 8);
  fVar4 = *(float *)(iVar3 + 0x214);
  iVar10 = __ftol();
  iVar11 = __ftol();
  iVar5 = *(int *)(*(int *)(iVar3 + 0x88) + 0x14);
  fVar1 = *(float *)(iVar5 + 0x168);
  iVar6 = *(int *)(iVar5 + 0x170);
  fVar7 = *(float *)(iVar5 + 0x16c);
  fVar8 = *(float *)(iVar5 + 0x128) * 0.2777778;
  if (iVar10 < 2) {
    if ((iVar10 == 0) && (*(float *)(iVar3 + 0x208) < fVar8 + 3.0)) {
      param_2 = (undefined4 *)((-(fVar8 - *(float *)(iVar3 + 0x208)) / 3.0) * (float)iVar11);
      if ((float)param_2 < 0.0) {
        param_2 = (undefined4 *)0x0;
      }
      (**(code **)(*piVar2 + 0x10))(param_2);
    }
    return;
  }
  fVar8 = *(float *)(iVar3 + 0x20c) * 0.2777778;
  if (fVar8 - 3.0 < *(float *)(iVar3 + 0x208)) {
    local_18 = ((fVar8 - *(float *)(iVar3 + 0x208)) / 3.0) * (float)iVar11;
    if (local_18 < 0.0) {
      local_18 = 0.0;
    }
    (**(code **)(*piVar2 + 0x10))(local_18);
  }
  if (fVar4 <= fVar1 - 200.0) {
    if (((fVar7 <= fVar4) || (cVar9 = FUN_00415ac0(*param_2), cVar9 != '\0')) || (iVar10 < 3))
    goto LAB_004c9ac8;
    iVar10 = iVar10 + -1;
  }
  else {
    if (iVar6 + -1 <= iVar10) {
      (**(code **)(**(int **)(param_1 + 8) + 0x10))(0);
      (**(code **)(**(int **)(param_1 + 8) + 0x24))(iVar10);
      return;
    }
    cVar9 = FUN_00415ac0(*param_2);
    if (cVar9 != '\0') goto LAB_004c9ac8;
    iVar10 = iVar10 + 1;
  }
  *(undefined4 *)(param_1 + 0x10) = 0x3f400000;
  *(undefined4 *)(param_1 + 0x14) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x1c) = 1;
LAB_004c9ac8:
  (**(code **)(**(int **)(param_1 + 8) + 0x24))(iVar10);
  return;
}


