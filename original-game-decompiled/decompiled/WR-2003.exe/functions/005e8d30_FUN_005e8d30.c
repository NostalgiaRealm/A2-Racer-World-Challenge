
/* ==== FUN_005e8d30 @ 005e8d30 ==== 
 * signature: undefined FUN_005e8d30(void)
 * body: 005e8d30-005e8e59
 */

bool __thiscall FUN_005e8d30(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float local_c;
  
  fVar3 = *(float *)(param_1 + 0x14) * *(float *)(param_2 + 0x10) -
          *(float *)(param_1 + 0x10) * *(float *)(param_2 + 0x14);
  if (ABS(fVar3) < 1e-09) {
    fVar6 = (float10)FUN_005e8a50(*(undefined4 *)(param_2 + 8));
    if (ABS(fVar6) < (float10)9.999999e-09) {
      iVar5 = FUN_005e8ba0(param_2);
      return iVar5 != 0;
    }
  }
  else {
    pfVar1 = *(float **)(param_1 + 8);
    if ((((pfVar1 != *(float **)(param_2 + 0xc)) &&
         (pfVar2 = *(float **)(param_2 + 8), pfVar1 != pfVar2)) &&
        (*(float **)(param_1 + 0xc) != pfVar2)) &&
       (*(float **)(param_1 + 0xc) != *(float **)(param_2 + 0xc))) {
      fVar4 = 0.0;
      local_c = fVar3;
      if (0.0 < fVar3) {
        local_c = 0.0;
        fVar4 = fVar3;
      }
      fVar3 = *(float *)(param_2 + 0x10) * (pfVar2[1] - pfVar1[1]) -
              *(float *)(param_2 + 0x14) * (*pfVar2 - *pfVar1);
      if (((local_c <= fVar3) && (fVar3 <= fVar4)) &&
         ((fVar3 = *(float *)(param_1 + 0x10) * (pfVar2[1] - pfVar1[1]) -
                   *(float *)(param_1 + 0x14) * (*pfVar2 - *pfVar1), local_c <= fVar3 &&
          (fVar3 <= fVar4)))) {
        return true;
      }
    }
  }
  return false;
}


