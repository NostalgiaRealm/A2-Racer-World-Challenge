
/* ==== FUN_005b4e94 @ 005b4e94 ==== 
 * signature: undefined FUN_005b4e94(void)
 * body: 005b4e94-005b4e9f
 */

void __fastcall FUN_005b4e94(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined4 in_EAX;
  int iVar4;
  byte unaff_BL;
  byte unaff_BH;
  bool bVar5;
  bool bVar6;
  
  bVar6 = 0x26 < (byte)in_EAX;
  bVar2 = (byte)in_EAX - 0x27;
  if (param_1 == 1 || bVar2 == 0) {
    FUN_005b4e03();
    return;
  }
  while( true ) {
    bVar5 = bVar2 < 0xdf || (byte)(bVar2 + 0x21) < bVar6;
    bVar2 = (bVar2 + 0x21) - bVar6;
    iVar4 = param_1 + -2;
    if (iVar4 == 0 || bVar2 == 0) break;
    unaff_BL = unaff_BL & (byte)iVar4;
    bVar6 = bVar2 < 0xd8;
    bVar2 = bVar2 + 0x28;
  }
  iVar3 = (int)*(undefined6 *)(CONCAT31((int3)((uint)in_EAX >> 8),bVar2) + 0x74);
  do {
    iVar3 = iVar3 + -0x27dfbe27 + (uint)bVar5;
    bVar5 = false;
    unaff_BH = unaff_BH & unaff_BL;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0 && unaff_BH != 0);
  pbVar1 = (byte *)((int)*(undefined6 *)(iVar3 + 0x74) + 1);
  *pbVar1 = *pbVar1 | unaff_BH;
  return;
}


