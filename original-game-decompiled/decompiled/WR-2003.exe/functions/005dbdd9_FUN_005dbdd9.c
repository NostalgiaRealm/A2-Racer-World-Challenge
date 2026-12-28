
/* ==== FUN_005dbdd9 @ 005dbdd9 ==== 
 * signature: undefined FUN_005dbdd9(void)
 * body: 005dbdd9-005dbddf
 */

void __fastcall FUN_005dbdd9(int param_1)

{
  char *in_EAX;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  *in_EAX = *in_EAX + (char)in_EAX;
  *in_EAX = *in_EAX + (char)in_EAX;
  return;
}


