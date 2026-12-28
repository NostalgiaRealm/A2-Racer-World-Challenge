
/* ==== FUN_005567c0 @ 005567c0 ==== 
 * signature: undefined FUN_005567c0(void)
 * body: 005567c0-005567d4
 */

unkbyte10 FUN_005567c0(void)

{
  float10 in_ST0;
  float10 fVar1;
  unkbyte10 Var2;
  
  fVar1 = (float10)f2xm1(-(ROUND(in_ST0) - in_ST0));
  Var2 = fscale((float10)1 + fVar1,ROUND(in_ST0));
  return Var2;
}


