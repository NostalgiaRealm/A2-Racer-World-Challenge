
/* ==== FUN_00545070 @ 00545070 ==== 
 * signature: undefined FUN_00545070(void)
 * body: 00545070-0054509d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00545070(float param_1)

{
  float10 fVar1;
  
  if (param_1 != _DAT_0064d990) {
    fVar1 = (float10)fsin((float10)param_1);
    _DAT_0064d990 = param_1;
    _DAT_00666590 = (float)fVar1;
    return fVar1;
  }
  return (float10)_DAT_00666590;
}


