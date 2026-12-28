
/* ==== FUN_005d5c63 @ 005d5c63 ==== 
 * signature: undefined FUN_005d5c63(void)
 * body: 005d5c63-005d5c6f
 */

void __fastcall FUN_005d5c63(int param_1)

{
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return;
}


