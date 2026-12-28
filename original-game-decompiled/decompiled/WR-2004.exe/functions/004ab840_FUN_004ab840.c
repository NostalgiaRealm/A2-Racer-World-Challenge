
/* ==== FUN_004ab840 @ 004ab840 ==== 
 * signature: undefined FUN_004ab840(void)
 * body: 004ab840-004ab864
 */

float10 FUN_004ab840(undefined4 param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  
  iVar1 = FUN_004ab870(param_1,param_2,param_3);
  if (iVar1 != 0) {
    return (float10)*(float *)(iVar1 + 0x14);
  }
  return (float10)param_3;
}


