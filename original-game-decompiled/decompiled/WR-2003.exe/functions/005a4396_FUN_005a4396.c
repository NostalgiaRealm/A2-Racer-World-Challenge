
/* ==== FUN_005a4396 @ 005a4396 ==== 
 * signature: undefined FUN_005a4396(void)
 * body: 005a4396-005a439f
 */

void __fastcall FUN_005a4396(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  code *pcVar2;
  uint in_EAX;
  int unaff_ESI;
  
  bVar1 = *(byte *)(unaff_ESI + -0x3e);
  *(byte *)(unaff_ESI + -0x3e) = (byte)(CONCAT11(0xff99914b < in_EAX,bVar1) >> 4) | bVar1 << 5;
  (&UNK_0063549d)[in_EAX] = (&UNK_0063549d)[in_EAX] + (char)((uint)param_2 >> 8);
  (**(code **)(unaff_ESI + -0x75))();
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}


