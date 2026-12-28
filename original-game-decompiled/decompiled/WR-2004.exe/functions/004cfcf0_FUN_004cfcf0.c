
/* ==== FUN_004cfcf0 @ 004cfcf0 ==== 
 * signature: undefined FUN_004cfcf0(void)
 * body: 004cfcf0-004cfd89
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004cfcf0(float *param_1)

{
  float10 fVar1;
  
  FUN_00477bd0(s_TireSettings_00637318);
  fVar1 = (float10)FUN_00478ca0(s_Width_00637310,0x40400000);
  *param_1 = (float)fVar1;
  if ((fVar1 < (float10)_DAT_00657370) || ((float10)_DAT_00657388 < fVar1)) {
    *param_1 = 3.0;
  }
  fVar1 = (float10)FUN_00478ca0(s_Radius_00637308,0x40800000);
  param_1[1] = (float)fVar1;
  if (fVar1 < (float10)_DAT_00657360) {
    param_1[1] = 4.0;
  }
  else if ((float10)_DAT_0065732c < fVar1) {
    param_1[1] = 4.0;
    return;
  }
  return;
}


