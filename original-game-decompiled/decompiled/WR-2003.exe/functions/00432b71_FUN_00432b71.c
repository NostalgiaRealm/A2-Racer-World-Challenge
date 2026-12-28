
/* ==== FUN_00432b71 @ 00432b71 ==== 
 * signature: undefined FUN_00432b71(void)
 * body: 00432b71-00432b7f
 */

void __fastcall FUN_00432b71(char param_1,undefined4 *param_2)

{
  int unaff_EBX;
  char in_CF;
  
  *(char *)(unaff_EBX + 0x118bb00c) = *(char *)(unaff_EBX + 0x118bb00c) + param_1 + in_CF;
  (*(code *)*param_2)();
  FUN_00432a8a();
  return;
}


