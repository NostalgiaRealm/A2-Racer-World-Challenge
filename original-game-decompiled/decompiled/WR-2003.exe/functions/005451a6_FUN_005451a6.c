
/* ==== FUN_005451a6 @ 005451a6 ==== 
 * signature: undefined FUN_005451a6(void)
 * body: 005451a6-005451af
 */

void __fastcall FUN_005451a6(undefined4 param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  char *in_EAX;
  byte bVar4;
  byte unaff_BL;
  int unaff_ESI;
  
  pbVar1 = (byte *)(unaff_ESI + -0x26);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 - unaff_BL;
  bVar4 = (byte)((uint)param_1 >> 8);
  bVar3 = bVar4 - unaff_BL;
  *in_EAX = (*in_EAX - (char)in_EAX) - (bVar4 < unaff_BL || bVar3 < (bVar2 < unaff_BL));
  *(undefined ***)
   CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar3 - (bVar2 < unaff_BL),(char)param_1)) =
       &PTR_FUN_0061c860;
  FUN_004c3f60();
  return;
}


