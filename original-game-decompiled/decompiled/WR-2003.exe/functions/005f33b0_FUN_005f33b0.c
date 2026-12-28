
/* ==== FUN_005f33b0 @ 005f33b0 ==== 
 * signature: undefined FUN_005f33b0(void)
 * body: 005f33b0-005f3525
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f33b0(int param_1)

{
  uint uVar1;
  float10 fVar2;
  double local_10;
  
  if (DAT_00667724 == 0) {
    if (0 < DAT_006675d0) {
      FUN_005592e1(DAT_00667d54,s_qh_getarea__computing_volume_and_0065e044);
    }
  }
  else {
    FUN_00424060(s_computing_area_of_each_facet_and_0065e07c);
  }
  _DAT_00667e30 = 0.0;
  _DAT_00667e28 = 0.0;
  for (; (param_1 != 0 && (*(int *)(param_1 + 0x30) != 0)); param_1 = *(int *)(param_1 + 0x30)) {
    if ((*(int *)(param_1 + 0x18) != 0) &&
       (((*(uint *)(param_1 + 0x50) & 0x10000) == 0 || (DAT_00667580 == 0)))) {
      fVar2 = (float10)FUN_005f2c40(param_1);
      *(double *)(param_1 + 0x20) = (double)fVar2;
      uVar1 = *(uint *)(param_1 + 0x50);
      *(uint *)(param_1 + 0x50) = uVar1 | 0x80000;
      if (DAT_006675a8 == 0) {
        _DAT_00667e28 = (double)((float10)_DAT_00667e28 + fVar2);
        FUN_005efe50(DAT_00667d58,param_1,&local_10);
        fVar2 = (float10)(double)fVar2;
        _DAT_00667e30 =
             (double)((float10)_DAT_00667e30 - ((float10)local_10 * fVar2) / (float10)DAT_006677a4);
      }
      else if ((uVar1 & 0x10000) >> 0x10 == DAT_00667774) {
        _DAT_00667e28 = (double)((float10)_DAT_00667e28 + fVar2);
      }
      if (DAT_006676e8 != 0) {
        _DAT_00667f70 = (double)((float10)_DAT_00667f70 + fVar2);
        if ((float10)_DAT_00667f78 < fVar2) {
          _DAT_00667f78 = (double)fVar2;
        }
        if (fVar2 < (float10)_DAT_00667f80) {
          _DAT_00667f80 = (double)fVar2;
        }
      }
    }
  }
  return;
}


