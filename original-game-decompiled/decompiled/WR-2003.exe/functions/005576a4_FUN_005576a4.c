
/* ==== FUN_005576a4 @ 005576a4 ==== 
 * signature: undefined FUN_005576a4(void)
 * body: 005576a4-005576af
 */

undefined5 __fastcall FUN_005576a4(undefined4 param_1)

{
  int in_EAX;
  int unaff_EDI;
  char unaff_retaddr;
  
  *(char *)(unaff_EDI + 0x5e) = *(char *)(unaff_EDI + 0x5e) + unaff_retaddr;
  return CONCAT14(0xb,CONCAT31((int3)((uint)(in_EAX + -1) >> 8),
                               (byte)(in_EAX + -1) | (byte)((uint)param_1 >> 8)));
}


