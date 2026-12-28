
/* ==== FUN_0054d0c8 @ 0054d0c8 ==== 
 * signature: undefined FUN_0054d0c8(void)
 * body: 0054d0c8-0054d0cf
 */

void __fastcall FUN_0054d0c8(int param_1)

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


