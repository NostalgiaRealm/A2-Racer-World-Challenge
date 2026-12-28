
/* ==== FUN_00561c7e @ 00561c7e ==== 
 * signature: undefined FUN_00561c7e(void)
 * body: 00561c7e-00561c7f
 */

undefined4 FUN_00561c7e(void)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined3 uVar4;
  byte bVar5;
  int unaff_EBX;
  int unaff_ESI;
  char in_CF;
  
  uVar4 = (undefined3)((uint)in_EAX >> 8);
  cVar3 = ((char)in_EAX + -0x56) - in_CF;
  pbVar1 = (byte *)(CONCAT31(uVar4,cVar3) + -0x57ffa9e4);
  bVar2 = *pbVar1;
  bVar5 = (byte)unaff_EBX;
  *pbVar1 = *pbVar1 + bVar5;
  (&stack0x458b0056)[unaff_EBX] = (&stack0x458b0056)[unaff_EBX] + (char)((uint)unaff_EBX >> 8);
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | bVar5;
  return CONCAT31(uVar4,(cVar3 + -0x56) - CARRY1(bVar2,bVar5));
}


