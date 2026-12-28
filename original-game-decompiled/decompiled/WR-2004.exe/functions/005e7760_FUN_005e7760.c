
/* ==== FUN_005e7760 @ 005e7760 ==== 
 * signature: undefined FUN_005e7760(void)
 * body: 005e7760-005e78d4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e7760(int param_1)

{
  float10 fVar1;
  double local_10;
  
  if (DAT_0065906c == 0) {
    if (0 < DAT_00658f18) {
      FUN_00553791(DAT_0065969c,s_qh_getarea__computing_volume_and_0064fab8);
    }
  }
  else {
    FUN_004238b0(s_computing_area_of_each_facet_and_0064faf0);
  }
  _DAT_00659778 = 0.0;
  _DAT_00659770 = 0.0;
  for (; (param_1 != 0 && (*(int *)(param_1 + 0x30) != 0)); param_1 = *(int *)(param_1 + 0x30)) {
    if ((*(int *)(param_1 + 0x18) != 0) &&
       (((*(byte *)(param_1 + 0x52) & 1) == 0 || (DAT_00658ec8 == 0)))) {
      fVar1 = (float10)FUN_005e7010(param_1);
      *(double *)(param_1 + 0x20) = (double)fVar1;
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x80000;
      if (DAT_00658ef0 == 0) {
        _DAT_00659770 = (double)((float10)_DAT_00659770 + fVar1);
        FUN_005e4320(DAT_006596a0,param_1,&local_10);
        fVar1 = (float10)(double)fVar1;
        _DAT_00659778 =
             (double)((float10)_DAT_00659778 - ((float10)local_10 * fVar1) / (float10)DAT_006590ec);
      }
      else if ((*(byte *)(param_1 + 0x52) & 1) == DAT_006590bc) {
        _DAT_00659770 = (double)((float10)_DAT_00659770 + fVar1);
      }
      if (DAT_00659030 != 0) {
        _DAT_006598b8 = (double)((float10)_DAT_006598b8 + fVar1);
        if ((float10)_DAT_006598c0 < fVar1) {
          _DAT_006598c0 = (double)fVar1;
        }
        if (fVar1 < (float10)_DAT_006598c8) {
          _DAT_006598c8 = (double)fVar1;
        }
      }
    }
  }
  return;
}


