
/* ==== FUN_005be8e4 @ 005be8e4 ==== 
 * signature: undefined FUN_005be8e4(void)
 * body: 005be8e4-005be8ef
 */

void __fastcall FUN_005be8e4(byte param_1)

{
  int in_EAX;
  int unaff_EBX;
  
  *(byte *)(unaff_EBX + 0x84d8b02) = *(byte *)(unaff_EBX + 0x84d8b02) | param_1;
  (**(code **)(in_EAX + 8))();
  return;
}


