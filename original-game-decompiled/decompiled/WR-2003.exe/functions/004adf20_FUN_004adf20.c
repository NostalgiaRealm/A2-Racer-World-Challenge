
/* ==== FUN_004adf20 @ 004adf20 ==== 
 * signature: undefined FUN_004adf20(void)
 * body: 004adf20-004adf44
 */

float10 FUN_004adf20(undefined4 param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  
  iVar1 = FUN_004adf50(param_1,param_2,param_3);
  if (iVar1 != 0) {
    return (float10)*(float *)(iVar1 + 0x14);
  }
  return (float10)param_3;
}


