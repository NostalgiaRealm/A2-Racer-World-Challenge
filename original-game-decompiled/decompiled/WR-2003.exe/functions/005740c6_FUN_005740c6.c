
/* ==== FUN_005740c6 @ 005740c6 ==== 
 * signature: undefined FUN_005740c6(void)
 * body: 005740c6-005740cf
 */

void __fastcall FUN_005740c6(char param_1,char param_2)

{
  int in_EAX;
  int unaff_EBP;
  bool in_ZF;
  
  if (in_ZF) {
    return;
  }
  *(char *)(unaff_EBP + 0x889f) = *(char *)(unaff_EBP + 0x889f) + param_1;
  *(char *)(in_EAX + -0x75) = *(char *)(in_EAX + -0x75) + param_2;
  return;
}


