
/* ==== FUN_004211b6 @ 004211b6 ==== 
 * signature: undefined __register FUN_004211b6(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 004211b6-004211b7
 */

void FUN_004211b6(undefined4 param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  char cVar10;
  char unaff_BL;
  byte unaff_BH;
  int unaff_EDI;
  char *pcVar6;
  
  cVar4 = (char)param_1 + '\x12';
  pcVar6 = (char *)CONCAT31((int3)((uint)param_1 >> 8),cVar4);
  *pcVar6 = *pcVar6 + cVar4;
  *pcVar6 = *pcVar6 + cVar4;
  *pcVar6 = *pcVar6 + cVar4;
  *pcVar6 = *pcVar6 + cVar4;
  pbVar7 = (byte *)(pcVar6 + 0x74004212);
  bVar1 = *pbVar7;
  *pbVar7 = *pbVar7 + unaff_BH;
  pbVar7 = (byte *)(pcVar6 + CARRY1(bVar1,unaff_BH) + 0x42);
  bVar5 = (byte)pbVar7;
  *pbVar7 = *pbVar7 + bVar5;
  *pbVar7 = *pbVar7 + bVar5;
  bVar1 = *pbVar7;
  *pbVar7 = *pbVar7 + bVar5;
  bVar3 = ((byte)param_3 & 0x1f) % 9;
  bVar2 = *(byte *)(param_2 + 1);
  *(byte *)(param_2 + 1) = bVar2 << bVar3 | (byte)(CONCAT11(CARRY1(bVar1,bVar5),bVar2) >> 9 - bVar3)
  ;
  cVar4 = (char)((uint)pbVar7 >> 8);
  *(char *)(param_2 + 0x17) = *(char *)(param_2 + 0x17) + cVar4;
  cVar10 = (char)((uint)param_3 >> 8);
  piVar8 = (int *)CONCAT22((short)((uint)pbVar7 >> 0x10),CONCAT11(cVar4 + cVar10,bVar5));
  *piVar8 = *piVar8 + (int)piVar8;
  uVar9 = CONCAT31((int3)((uint)piVar8 >> 8),bVar5 + (byte)param_3) | 0x42;
  pcVar6 = (char *)(param_2 + 0x2f900044 + uVar9 * 2);
  *pcVar6 = *pcVar6 + cVar10;
  cVar4 = (char)uVar9 + '\x01';
  (&stack0x00000000)[unaff_EDI] = (&stack0x00000000)[unaff_EDI] + cVar4;
  *(char *)(uVar9 + 0x74004030) = *(char *)(uVar9 + 0x74004030) + unaff_BL;
  LOCK();
  *(char *)(param_2 + 3) = cVar4;
  UNLOCK();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


