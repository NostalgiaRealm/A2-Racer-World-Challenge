
/* ==== FUN_0055c40d @ 0055c40d ==== 
 * signature: undefined FUN_0055c40d(void)
 * body: 0055c40d-0055c449;0055c473-0055c49b
 */

void __fastcall FUN_0055c40d(undefined4 param_1,int param_2)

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
    FUN_0055c2b0();
    return;
  }
  __startOneArgErrorHandling();
  return;
}


