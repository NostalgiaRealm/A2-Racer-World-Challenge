
/* ==== FUN_0047e830 @ 0047e830 ==== 
 * signature: undefined FUN_0047e830(void)
 * body: 0047e830-0047e87f
 */

undefined4 FUN_0047e830(float param_1,float param_2,float param_3)

{
  float *pfVar1;
  float local_4;
  
  local_4 = ABS(param_2 * param_3);
  pfVar1 = &param_3;
  if (ABS(param_1 * param_3) <= ABS(param_2 * param_3)) {
    pfVar1 = &local_4;
  }
  if (ABS(param_1 - param_2) < *pfVar1) {
    return 1;
  }
  return 0;
}


