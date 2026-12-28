
/* ==== FUN_004d3bd0 @ 004d3bd0 ==== 
 * signature: undefined FUN_004d3bd0(void)
 * body: 004d3bd0-004d3c69
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004d3bd0(float *param_1)

{
  float10 fVar1;
  
  FUN_00479ef0(s_TireSettings_00645704);
  fVar1 = (float10)FUN_0047b000(s_Width_006456fc,0x40400000);
  *param_1 = (float)fVar1;
  if ((fVar1 < (float10)_DAT_006658d8) || ((float10)_DAT_006658f0 < fVar1)) {
    *param_1 = 3.0;
  }
  fVar1 = (float10)FUN_0047b000(s_Radius_006456f4,0x40800000);
  param_1[1] = (float)fVar1;
  if (fVar1 < (float10)_DAT_006658c8) {
    param_1[1] = 4.0;
  }
  else if ((float10)_DAT_00665894 < fVar1) {
    param_1[1] = 4.0;
    return;
  }
  return;
}


