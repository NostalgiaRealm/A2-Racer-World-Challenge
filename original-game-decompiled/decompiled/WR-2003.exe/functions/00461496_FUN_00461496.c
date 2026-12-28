
/* ==== FUN_00461496 @ 00461496 ==== 
 * signature: undefined FUN_00461496(void)
 * body: 00461496-0046149f
 */

undefined * __fastcall FUN_00461496(undefined4 param_1,char *param_2)

{
  char *in_EAX;
  char unaff_BL;
  int unaff_EDI;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  *param_2 = *param_2 + (char)((uint)param_2 >> 8);
  *in_EAX = *in_EAX + (char)in_EAX;
  *(char *)(unaff_EDI + -0x50) = *(char *)(unaff_EDI + -0x50) + unaff_BL;
  return &DAT_006645d0;
}


