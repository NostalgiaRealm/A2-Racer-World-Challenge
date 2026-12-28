
/* ==== FUN_0043ade0 @ 0043ade0 ==== 
 * signature: undefined FUN_0043ade0(void)
 * body: 0043ade0-0043af80
 */

void FUN_0043ade0(int param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float local_10 [4];
  
  iVar4 = param_1;
  pfVar5 = *(float **)(param_1 + 0x68);
  if (pfVar5 != (float *)0x0) {
    fVar1 = ((*(float *)(*(int *)(param_1 + 0xc) + 0xf8) - *(float *)(param_1 + 0x84)) +
            *(float *)(*(int *)(param_1 + 0xc) + 0xfc)) - *(float *)(param_1 + 0x88);
    iVar7 = 3;
    pfVar6 = (float *)(param_1 + 0x54);
    local_10[0] = *pfVar5 * fVar1;
    local_10[1] = pfVar5[1] * fVar1;
    local_10[2] = pfVar5[2] * fVar1;
    pfVar5 = param_3;
    do {
      fVar1 = *(float *)(((int)local_10 - (int)param_3) + (int)pfVar5);
      fVar2 = *pfVar6;
      fVar3 = *pfVar5;
      if (fVar3 <= fVar2) {
        if (fVar1 <= fVar2 - fVar3) {
          param_1 = -1;
          goto LAB_0043aed2;
        }
      }
      else if (fVar1 <= fVar3 - fVar2) {
        param_1 = 1;
LAB_0043aed2:
        *pfVar5 = (float)param_1 * *(float *)(((int)local_10 - (int)param_3) + (int)pfVar5) +
                  *pfVar6;
      }
      pfVar6 = pfVar6 + 1;
      pfVar5 = pfVar5 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  pfVar5 = *(float **)(iVar4 + 100);
  if (pfVar5 != (float *)0x0) {
    if (*param_3 <= *pfVar5) {
      if (*param_3 < -*pfVar5) {
        *param_3 = -*pfVar5;
      }
    }
    else {
      *param_3 = *pfVar5;
    }
    iVar7 = *(int *)(iVar4 + 100);
    if (param_3[1] <= *(float *)(iVar7 + 4)) {
      if (param_3[1] < -*(float *)(iVar7 + 4)) {
        param_3[1] = -*(float *)(iVar7 + 4);
      }
    }
    else {
      param_3[1] = *(float *)(iVar7 + 4);
    }
    iVar4 = *(int *)(iVar4 + 100);
    if (*(float *)(iVar4 + 8) < param_3[2]) {
      param_3[2] = *(float *)(iVar4 + 8);
      return;
    }
    if (param_3[2] < -*(float *)(iVar4 + 8)) {
      param_3[2] = -*(float *)(iVar4 + 8);
      return;
    }
  }
  return;
}


