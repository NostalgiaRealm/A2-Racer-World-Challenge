
/* ==== FUN_004bef73 @ 004bef73 ==== 
 * signature: undefined FUN_004bef73(void)
 * body: 004bef73-004bef7f
 */

/* WARNING: Instruction at (ram,0x004bed0d) overlaps instruction at (ram,0x004bed0c)
    */

void __fastcall FUN_004bef73(uint param_1,int param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  uint in_EAX;
  int unaff_EBX;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  bool bVar5;
  bool bVar6;
  ushort unaff_retaddr;
  
  param_2 = param_2 + 0xc;
  bVar5 = param_1 < in_EAX;
  bVar6 = param_1 == in_EAX;
  if ((int)param_1 < (int)in_EAX) {
    (**(code **)*unaff_EBP)(1);
    return;
  }
  do {
    if (bVar5 || bVar6) {
      return;
    }
    pbVar2 = (byte *)(unaff_EBX + 0x21661004);
    bVar3 = *pbVar2;
    bVar4 = *pbVar2 + (byte)param_1;
    *pbVar2 = bVar4 + bVar5;
    bVar6 = *pbVar2 == 0;
    bVar5 = CARRY1(bVar3,(byte)param_1) || CARRY1(bVar4,bVar5);
  } while ((char)*pbVar2 < '\0');
  while( true ) {
    param_1 = param_1 + 1;
    param_2 = param_2 + 0xc;
    if ((int)(uint)*(ushort *)(unaff_ESI + 0x14) <= (int)param_1) break;
    puVar1 = (ushort *)(*(int *)(*(int *)(unaff_ESI + 0x10) + param_2) + 0x14);
    *puVar1 = *puVar1 & unaff_retaddr;
  }
  return;
}


