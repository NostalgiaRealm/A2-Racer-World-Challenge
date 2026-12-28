
/* ==== FUN_0050bdb0 @ 0050bdb0 ==== 
 * signature: undefined FUN_0050bdb0(void)
 * body: 0050bdb0-0050bdee
 */

undefined1 __fastcall FUN_0050bdb0(int param_1)

{
  char cVar1;
  float10 extraout_ST0;
  
  cVar1 = FUN_004a8590(param_1 + 4);
  if (cVar1 == '\0') {
    return 0;
  }
  cVar1 = FUN_004a8590(param_1 + 0xc);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_00569c00();
  *(float *)(param_1 + 8) = (float)extraout_ST0;
  return 1;
}


