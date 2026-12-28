
/* ==== FUN_005e8ba0 @ 005e8ba0 ==== 
 * signature: undefined FUN_005e8ba0(void)
 * body: 005e8ba0-005e8d23
 */

undefined4 __thiscall FUN_005e8ba0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  
  if (ABS(*(float *)(param_1 + 0x10)) <= 1e-08) {
    if (ABS(*(float *)(param_1 + 0x14)) <= 1e-08) {
      uVar6 = FUN_005e8ac0(*(undefined4 *)(param_1 + 8));
      return uVar6;
    }
    if (*(float *)(param_1 + 0x14) <= 0.0) {
      fVar1 = *(float *)(*(int *)(param_1 + 0xc) + 4);
      iVar5 = *(int *)(param_1 + 8);
    }
    else {
      fVar1 = *(float *)(*(int *)(param_1 + 8) + 4);
      iVar5 = *(int *)(param_1 + 0xc);
    }
    fVar3 = *(float *)(*(int *)(param_2 + 0xc) + 4);
    fVar4 = *(float *)(iVar5 + 4) - 1e-08;
    fVar2 = *(float *)(*(int *)(param_2 + 8) + 4);
    if ((fVar2 <= fVar1 + 1e-08) && (fVar3 <= fVar1 + 1e-08)) {
      return 0;
    }
    if ((fVar4 <= fVar2) && (fVar4 <= fVar3)) {
      return 0;
    }
  }
  else {
    if (*(float *)(param_1 + 0x10) <= 0.0) {
      fVar1 = **(float **)(param_1 + 0xc);
      pfVar7 = *(float **)(param_1 + 8);
    }
    else {
      fVar1 = **(float **)(param_1 + 8);
      pfVar7 = *(float **)(param_1 + 0xc);
    }
    if ((**(float **)(param_2 + 8) <= fVar1 + 1e-08) &&
       (**(float **)(param_2 + 0xc) <= fVar1 + 1e-08)) {
      return 0;
    }
    if ((*pfVar7 - 1e-08 <= **(float **)(param_2 + 8)) &&
       (*pfVar7 - 1e-08 <= **(float **)(param_2 + 0xc))) {
      return 0;
    }
  }
  return 1;
}


