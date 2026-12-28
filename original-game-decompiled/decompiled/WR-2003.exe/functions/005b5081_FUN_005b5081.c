
/* ==== FUN_005b5081 @ 005b5081 ==== 
 * signature: undefined FUN_005b5081(void)
 * body: 005b5081-005b508f
 */

void __fastcall FUN_005b5081(int param_1)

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


