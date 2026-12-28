
/* ==== FUN_0053f9b0 @ 0053f9b0 ==== 
 * signature: undefined FUN_0053f9b0(void)
 * body: 0053f9b0-0053f9dd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0053f9b0(float param_1)

{
  float10 fVar1;
  
  if (param_1 != _DAT_0063f3c0) {
    fVar1 = (float10)fsin((float10)param_1);
    _DAT_0063f3c0 = param_1;
    _DAT_00657f44 = (float)fVar1;
    return fVar1;
  }
  return (float10)_DAT_00657f44;
}


