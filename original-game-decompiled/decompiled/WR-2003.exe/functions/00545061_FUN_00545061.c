
/* ==== FUN_00545061 @ 00545061 ==== 
 * signature: undefined FUN_00545061(void)
 * body: 00545061-0054506f
 */

void __fastcall FUN_00545061(undefined4 param_1)

{
  int in_EAX;
  char *unaff_EBX;
  
  *(undefined1 *)(in_EAX + 3) = 0;
  unaff_EBX[0x36091] = unaff_EBX[0x36091] + (char)param_1;
  *unaff_EBX = *unaff_EBX + (char)((uint)param_1 >> 8);
  return;
}


