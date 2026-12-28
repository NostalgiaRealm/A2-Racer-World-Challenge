
/* ==== FUN_005c49e3 @ 005c49e3 ==== 
 * signature: undefined FUN_005c49e3(void)
 * body: 005c49e3-005c49ef
 */

void FUN_005c49e3(void)

{
  undefined4 in_EAX;
  int unaff_EBX;
  int unaff_EDI;
  
  *(byte *)(unaff_EDI + 0x5e) = *(byte *)(unaff_EDI + 0x5e) | (byte)unaff_EBX;
  *(undefined4 *)(unaff_EBX + 8) = in_EAX;
  return;
}


