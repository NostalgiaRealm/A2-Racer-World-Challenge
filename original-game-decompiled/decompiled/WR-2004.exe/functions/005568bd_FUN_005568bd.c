
/* ==== FUN_005568bd @ 005568bd ==== 
 * signature: undefined FUN_005568bd(void)
 * body: 005568bd-005568f9;00556923-0055694b
 */

void __fastcall FUN_005568bd(undefined4 param_1,int param_2)

{
  int in_EAX;
  ushort in_FPUStatusWord;
  unkbyte10 in_ST0;
  ushort unaff_retaddr;
  
  if (in_EAX == 0x7ff00000) {
    fscale(in_ST0,(float10)-1536.0);
  }
  else if (((unaff_retaddr == 0x27f) || ((unaff_retaddr & 0x20) != 0)) ||
          ((in_FPUStatusWord & 0x20) == 0)) {
    return;
  }
  if (param_2 == 0x1d) {
    FUN_00556760();
    return;
  }
  __startOneArgErrorHandling();
  return;
}


