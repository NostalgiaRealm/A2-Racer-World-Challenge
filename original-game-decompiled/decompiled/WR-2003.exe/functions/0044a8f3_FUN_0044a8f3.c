
/* ==== FUN_0044a8f3 @ 0044a8f3 ==== 
 * signature: undefined FUN_0044a8f3(void)
 * body: 0044a8f3-0044a8ff
 */

undefined4 __fastcall FUN_0044a8f3(uint param_1)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  undefined2 uVar4;
  undefined4 in_EAX;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  uint unaff_EBX;
  bool bVar11;
  bool in_SF;
  int unaff_retaddr;
  
  if (in_SF) {
    *(char *)(unaff_EBX + 0x754b44c6) = *(char *)(unaff_EBX + 0x754b44c6) + (byte)in_EAX;
    uVar5 = FUN_0044a7d8();
    return uVar5;
  }
  bVar11 = false;
  bVar8 = (byte)unaff_EBX;
  while( true ) {
    cVar9 = ((char)unaff_EBX - (char)(unaff_EBX >> 8)) - bVar11;
    unaff_EBX = CONCAT31((int3)(unaff_EBX >> 8),cVar9);
    uVar7 = param_1 - 1;
    if (uVar7 == 0 || cVar9 == '\0') break;
    puVar1 = (uint *)(unaff_EBX + 0xd8082454);
    bVar11 = CARRY4(*puVar1,uVar7);
    *puVar1 = *puVar1 + uVar7;
    param_1 = uVar7;
  }
  iVar6 = (int)*(undefined6 *)(CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX | bVar8) + 0x74);
  do {
    bVar8 = (byte)unaff_EBX;
    iVar6 = CONCAT31((int3)((uint)iVar6 >> 8),(byte)iVar6 ^ 0xd9 | bVar8);
    bVar10 = (byte)(unaff_EBX >> 8) | bVar8;
    unaff_EBX = (uint)CONCAT11(bVar10,bVar8);
  } while (uVar7 != 0 && bVar10 != 0);
  uVar4 = (undefined2)((uint6)*(undefined6 *)(iVar6 + 0x74) >> 0x10);
  fVar2 = *(float *)(param_1 + 0xb);
  fVar3 = *(float *)(unaff_retaddr + 0xc);
  uVar5 = CONCAT22(uVar4,(ushort)(fVar2 < fVar3) << 8 | (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
                         (ushort)(fVar2 == fVar3) << 0xe);
  if ((fVar2 == fVar3) != 0) {
    fVar2 = *(float *)(param_1 + 0xf);
    fVar3 = *(float *)(unaff_retaddr + 0x10);
    uVar5 = CONCAT22(uVar4,(ushort)(fVar2 < fVar3) << 8 | (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
                           (ushort)(fVar2 == fVar3) << 0xe);
    if ((fVar2 == fVar3) != 0) {
      fVar2 = *(float *)(param_1 + 0x13);
      fVar3 = *(float *)(unaff_retaddr + 0x14);
      uVar5 = CONCAT22(uVar4,(ushort)(fVar2 < fVar3) << 8 | (ushort)(NAN(fVar2) || NAN(fVar3)) << 10
                             | (ushort)(fVar2 == fVar3) << 0xe);
      if ((fVar2 == fVar3) != 0) {
        if ((((*(float *)(param_1 + 0x17) == *(float *)(unaff_retaddr + 0x18)) &&
             (*(float *)(param_1 + 0x1b) == *(float *)(unaff_retaddr + 0x1c))) &&
            (*(float *)(param_1 + 0x1f) == *(float *)(unaff_retaddr + 0x20))) &&
           (*(float *)(param_1 + 0x23) == *(float *)(unaff_retaddr + 0x24))) {
          return 1;
        }
        return 0;
      }
    }
  }
  return uVar5;
}


