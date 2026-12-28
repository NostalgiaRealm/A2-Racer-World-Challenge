
/* ==== FUN_005c77a4 @ 005c77a4 ==== 
 * signature: undefined FUN_005c77a4(void)
 * body: 005c77a4-005c77af
 */

undefined4 __fastcall FUN_005c77a4(int param_1)

{
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return 1;
}


