
/* ==== FUN_00507150 @ 00507150 ==== 
 * signature: undefined FUN_00507150(void)
 * body: 00507150-0050718e
 */

undefined1 __fastcall FUN_00507150(int param_1)

{
  char cVar1;
  float10 extraout_ST0;
  
  cVar1 = FUN_004a6080(param_1 + 4);
  if (cVar1 == '\0') {
    return 0;
  }
  cVar1 = FUN_004a6080(param_1 + 0xc);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_00564400();
  *(float *)(param_1 + 8) = (float)extraout_ST0;
  return 1;
}


