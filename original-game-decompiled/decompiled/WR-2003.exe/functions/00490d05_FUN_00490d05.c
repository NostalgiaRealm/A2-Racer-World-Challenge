
/* ==== FUN_00490d05 @ 00490d05 ==== 
 * signature: undefined FUN_00490d05(void)
 * body: 00490d05-00490d0f
 */

byte __fastcall FUN_00490d05(undefined4 param_1,int param_2)

{
  byte in_AL;
  
  *(undefined4 *)(param_2 + 0xc) = param_1;
  return in_AL & 0x14;
}


