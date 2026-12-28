
/* ==== FUN_004a0e53 @ 004a0e53 ==== 
 * signature: undefined FUN_004a0e53(void)
 * body: 004a0e53-004a0e5f
 */

void __fastcall FUN_004a0e53(undefined4 param_1,int param_2)

{
  int unaff_EBP;
  undefined4 unaff_ESI;
  
  *(char *)(unaff_EBP + 3) = *(char *)(unaff_EBP + 3) - (char)((uint)(param_2 + 1) >> 8);
  *(undefined4 *)(param_2 + 0x29) = unaff_ESI;
  FUN_004a0c26();
  return;
}


