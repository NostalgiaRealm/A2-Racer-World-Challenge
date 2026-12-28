
/* ==== FUN_004efec2 @ 004efec2 ==== 
 * signature: undefined FUN_004efec2(void)
 * body: 004efec2-004efecf
 */

int __fastcall FUN_004efec2(int param_1)

{
  int in_EAX;
  int unaff_ESI;
  short unaff_DI;
  
  *(short *)(unaff_ESI + 0x14) = (short)(in_EAX % param_1) + unaff_DI;
  return in_EAX / param_1;
}


