
/* ==== FUN_0054e197 @ 0054e197 ==== 
 * signature: undefined FUN_0054e197(void)
 * body: 0054e197-0054e19f
 */

void __fastcall FUN_0054e197(undefined4 param_1,int param_2)

{
  int unaff_EDI;
  undefined2 in_FPUControlWord;
  
  *(undefined2 *)(unaff_EDI + 0x5f + param_2 * 8) = in_FPUControlWord;
  FUN_0054e033();
  return;
}


