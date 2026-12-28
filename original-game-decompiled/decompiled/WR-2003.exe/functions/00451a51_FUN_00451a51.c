
/* ==== FUN_00451a51 @ 00451a51 ==== 
 * signature: undefined FUN_00451a51(void)
 * body: 00451a51-00451a53
 */

char __fastcall FUN_00451a51(undefined6 *param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  uint in_EAX;
  byte bVar7;
  int unaff_EBP;
  uint *puVar8;
  bool bVar9;
  byte in_AF;
  undefined4 uStack_8;
  undefined2 uStack_4;
  
  uStack_4 = (undefined2)((uint6)*param_1 >> 0x20);
  puVar8 = (uint *)(unaff_EBP + 1);
  bVar6 = (byte)(in_EAX >> 8);
  bVar7 = (byte)((uint)param_1 >> 8);
  uVar2 = (uint)CARRY1(bVar7,bVar6);
  bVar9 = *puVar8 < in_EAX || *puVar8 - in_EAX < uVar2;
  *puVar8 = (*puVar8 - in_EAX) - uVar2;
  bVar3 = (byte)in_EAX - *(char *)puVar8;
  bVar4 = bVar3 - bVar9;
  cVar5 = (bVar4 + (9 < (bVar4 & 0xf) | in_AF) * '\x06' +
          (0x99 < bVar4 || ((byte)in_EAX < *(byte *)puVar8 || bVar3 < bVar9)) * '_') -
          *(char *)puVar8;
  iVar1 = *(int *)(CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar7 + bVar6,(char)param_1)) +
                  0x3c);
  if (iVar1 != 0) {
    uStack_8 = *(undefined4 *)(iVar1 + 0xc);
    cVar5 = FUN_004492f0(1,*(undefined4 *)(iVar1 + 0x10),&uStack_8,iVar1 + 8);
    *(undefined4 *)(iVar1 + 0xc) = uStack_8;
  }
  return cVar5;
}


