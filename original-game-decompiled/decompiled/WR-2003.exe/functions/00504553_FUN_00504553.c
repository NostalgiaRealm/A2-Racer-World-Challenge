
/* ==== FUN_00504553 @ 00504553 ==== 
 * signature: undefined FUN_00504553(void)
 * body: 00504553-0050455f
 */

undefined4 __fastcall FUN_00504553(char *param_1)

{
  undefined4 in_EAX;
  int unaff_EDI;
  
  *(uint *)(unaff_EDI + 4) = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + 'f');
  *param_1 = *param_1 + (char)unaff_EDI;
  return 1;
}


