
/* ==== FUN_005adb20 @ 005adb20 ==== 
 * signature: undefined FUN_005adb20(void)
 * body: 005adb20-005adbe2
 */

void __thiscall FUN_005adb20(float *param_1,undefined4 param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  undefined1 local_30 [12];
  float local_24 [6];
  float afStack_c [3];
  
  pfVar2 = local_24;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar2 = *param_1;
    param_1 = param_1 + 1;
    pfVar2 = pfVar2 + 1;
  }
  FUN_005adbf0(param_2,local_30);
  FUN_005add00(param_2,local_30);
  iVar1 = 0;
  pfVar2 = param_3 + 2;
  do {
    pfVar2[-2] = local_24[iVar1];
    pfVar2[-1] = local_24[iVar1 + 3];
    *pfVar2 = local_24[iVar1 + 6];
    iVar1 = iVar1 + 1;
    pfVar2 = pfVar2 + 3;
  } while (iVar1 < 3);
  if ((param_3[7] * param_3[3] - param_3[4] * param_3[6]) * param_3[2] +
      (param_3[4] * param_3[8] - param_3[7] * param_3[5]) * *param_3 +
      (param_3[5] * param_3[6] - param_3[3] * param_3[8]) * param_3[1] < 0.0) {
    param_3[6] = -param_3[6];
    param_3[7] = -param_3[7];
    param_3[8] = -param_3[8];
  }
  return;
}


