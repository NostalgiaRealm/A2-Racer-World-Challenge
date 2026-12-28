
/* ==== FUN_00501076 @ 00501076 ==== 
 * signature: undefined FUN_00501076(void)
 * body: 00501076-00501077
 */

undefined4 __fastcall FUN_00501076(byte *param_1,uint param_2)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  byte *in_EAX;
  uint *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  byte bVar9;
  byte bVar10;
  byte *unaff_ESI;
  
  bVar2 = *unaff_ESI;
  bVar5 = (byte)in_EAX;
  *unaff_ESI = *unaff_ESI + bVar5;
  bVar10 = *in_EAX;
  bVar9 = (byte)param_2;
  bVar3 = *in_EAX;
  *in_EAX = bVar3 + bVar9 + CARRY1(bVar2,bVar5);
  puVar6 = (uint *)CONCAT31((int3)((uint)in_EAX >> 8),
                            bVar5 + 0x10 +
                            (CARRY1(bVar10,bVar9) || CARRY1(bVar3 + bVar9,CARRY1(bVar2,bVar5))));
  bVar2 = *param_1;
  bVar10 = (byte)(param_2 >> 8);
  *param_1 = *param_1 + bVar10;
  *(byte *)puVar6 = (char)*puVar6 + bVar9 + CARRY1(bVar2,bVar10);
  *puVar6 = *puVar6 ^ param_2;
  puVar1 = puVar6 + -0x5dbdbdc;
  uVar4 = *puVar1;
  *(byte *)puVar1 = (byte)*puVar1 + bVar9;
  pcVar7 = (char *)((int)puVar6 + (-(uint)CARRY1((byte)uVar4,bVar9) - *puVar6));
  *pcVar7 = *pcVar7 + (char)pcVar7;
  if ((char)pcVar7 != '\0') {
    return CONCAT31((int3)((uint)pcVar7 >> 8),1);
  }
  uVar8 = FUN_00500da0(puVar6);
  return uVar8;
}


