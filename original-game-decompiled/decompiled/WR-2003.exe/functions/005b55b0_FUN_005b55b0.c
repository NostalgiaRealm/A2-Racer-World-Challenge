
/* ==== FUN_005b55b0 @ 005b55b0 ==== 
 * signature: undefined FUN_005b55b0(void)
 * body: 005b55b0-005b5676
 */

void __thiscall FUN_005b55b0(float *param_1,undefined4 param_2,float *param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  undefined1 local_30 [12];
  float local_24 [9];
  
  pfVar1 = local_24;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar1 = *param_1;
    param_1 = param_1 + 1;
    pfVar1 = pfVar1 + 1;
  }
  FUN_005b5680(param_2,local_30);
  FUN_005b57b0(param_2,local_30);
  pfVar1 = local_24 + 3;
  iVar2 = 3;
  pfVar3 = param_3 + 2;
  do {
    pfVar3[-2] = pfVar1[-3];
    pfVar3[-1] = *pfVar1;
    *pfVar3 = pfVar1[3];
    pfVar1 = pfVar1 + 1;
    pfVar3 = pfVar3 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if ((param_3[7] * param_3[3] - param_3[4] * param_3[6]) * param_3[2] +
      (param_3[4] * param_3[8] - param_3[7] * param_3[5]) * *param_3 +
      (param_3[5] * param_3[6] - param_3[3] * param_3[8]) * param_3[1] < 0.0) {
    param_3[6] = -param_3[6];
    param_3[7] = -param_3[7];
    param_3[8] = -param_3[8];
  }
  return;
}


