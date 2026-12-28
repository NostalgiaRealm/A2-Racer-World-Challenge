
/* ==== FUN_005dd160 @ 005dd160 ==== 
 * signature: undefined FUN_005dd160(void)
 * body: 005dd160-005dd2cf
 */

undefined4 __thiscall FUN_005dd160(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (ABS(*(float *)(param_1 + 0x10)) <= 1e-08) {
    if (ABS(*(float *)(param_1 + 0x14)) <= 1e-08) {
      uVar6 = FUN_005dd080(*(undefined4 *)(param_1 + 8));
      return uVar6;
    }
    if (*(float *)(param_1 + 0x14) <= 0.0) {
      iVar7 = *(int *)(param_1 + 0xc);
      iVar5 = *(int *)(param_1 + 8);
    }
    else {
      iVar7 = *(int *)(param_1 + 8);
      iVar5 = *(int *)(param_1 + 0xc);
    }
    fVar3 = *(float *)(iVar7 + 4) + 1e-08;
    fVar2 = *(float *)(*(int *)(param_2 + 0xc) + 4);
    fVar4 = *(float *)(iVar5 + 4) - 1e-08;
    fVar1 = *(float *)(*(int *)(param_2 + 8) + 4);
    if ((fVar1 < fVar3 == (fVar1 == fVar3)) || (fVar2 < fVar3 == (fVar2 == fVar3))) {
      if (fVar1 < fVar4) {
        return 1;
      }
      if (fVar2 < fVar4) {
        return 1;
      }
      return 0;
    }
  }
  else {
    if (*(float *)(param_1 + 0x10) <= 0.0) {
      fVar1 = **(float **)(param_1 + 0xc);
      fVar2 = **(float **)(param_1 + 8);
    }
    else {
      fVar1 = **(float **)(param_1 + 8);
      fVar2 = **(float **)(param_1 + 0xc);
    }
    fVar1 = fVar1 + 1e-08;
    fVar4 = **(float **)(param_2 + 0xc);
    fVar3 = **(float **)(param_2 + 8);
    if (((fVar3 < fVar1 == (fVar3 == fVar1)) || (fVar4 < fVar1 == (fVar4 == fVar1))) &&
       ((fVar3 < fVar2 - 1e-08 || (fVar4 < fVar2 - 1e-08)))) {
      return 1;
    }
  }
  return 0;
}


