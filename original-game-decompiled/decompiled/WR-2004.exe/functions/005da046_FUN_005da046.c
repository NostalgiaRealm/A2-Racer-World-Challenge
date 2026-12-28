
/* ==== FUN_005da046 @ 005da046 ==== 
 * signature: undefined FUN_005da046(void)
 * body: 005da046-005da047
 */

/* WARNING: Instruction at (ram,0x005da0e8) overlaps instruction at (ram,0x005da0e7)
    */
/* WARNING: Control flow encountered bad instruction data */

void __thiscall FUN_005da046(byte param_1,undefined4 param_2,byte *param_3,char *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  code *pcVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  uint extraout_ECX;
  byte *pbVar9;
  uint *puVar10;
  byte bVar11;
  int unaff_EBP;
  byte *pbVar12;
  byte *unaff_ESI;
  byte *unaff_EDI;
  undefined2 in_SS;
  byte in_CF;
  bool bVar13;
  byte in_AF;
  undefined8 uVar14;
  int *unaff_retaddr;
  undefined4 *puStack_48;
  
  pbVar12 = (byte *)(unaff_EBP + -1);
  bVar5 = *pbVar12;
  bVar1 = *pbVar12;
  *pbVar12 = (bVar1 - 0x2c) - in_CF;
  *(uint *)pbVar12 =
       (*(int *)pbVar12 + -0x5d820c) - (uint)(bVar5 < 0x2c || (byte)(bVar1 - 0x2c) < in_CF);
  pbVar12 = *(byte **)pbVar12;
  uRam1d005d82 = 0x85;
  *unaff_retaddr = (*unaff_retaddr + -0x18) - (uint)CARRY1(param_1,param_1);
  uVar14 = func_0x84ad005d();
  puVar10 = (uint *)((ulonglong)uVar14 >> 0x20);
  in_AF = 9 < ((byte)uVar14 & 0xf) | in_AF;
  uVar6 = CONCAT31((int3)((ulonglong)uVar14 >> 8),(byte)uVar14 + in_AF * '\x06') & 0xffffff0f;
  uVar6 = CONCAT22((short)(uVar6 >> 0x10),
                   CONCAT11((char)((ulonglong)uVar14 >> 8) + in_AF,(char)uVar6)) &
          *(uint *)((int)unaff_retaddr + 0x7e5d005d);
  bVar11 = (byte)((uint)pbVar12 >> 8);
  *(char *)(extraout_ECX + 0x7e) = *(char *)(extraout_ECX + 0x7e) + bVar11;
  pbVar9 = unaff_EDI + 0x1005d7e;
  bVar1 = *pbVar9;
  bVar5 = *pbVar9;
  *pbVar9 = *pbVar9 + bVar11;
  if (*pbVar9 == 0 || SCARRY1(bVar5,bVar11) != (char)*pbVar9 < '\0') {
    cVar4 = (char)uVar6;
    pbVar12[0x7f] = pbVar12[0x7f] + cVar4;
    pbVar9 = param_3 + -0x38ffa281;
    bVar1 = *pbVar9;
    *pbVar9 = *pbVar9 + cVar4;
    if (*pbVar9 == 0 || SCARRY1(bVar1,cVar4) != (char)*pbVar9 < '\0') {
      bVar1 = *unaff_EDI;
      bVar5 = (byte)extraout_ECX;
      *unaff_EDI = *unaff_EDI + bVar5;
      bVar13 = *param_3 < 0x2b || (byte)(*param_3 - 0x2b) < CARRY1(bVar1,bVar5);
      *param_3 = (*param_3 - 0x2b) - CARRY1(bVar1,bVar5);
      bVar5 = *param_3;
      bVar1 = *param_3;
      *param_3 = (bVar1 + 0xe) - bVar13;
      pcVar7 = (char *)CONCAT22((short)(uVar6 >> 0x10),
                                CONCAT11(((char)*param_3 < '\0') << 7 | (*param_3 == 0) << 6 |
                                         in_AF << 4 | ((POPCOUNT(*param_3) & 1U) == 0) << 2 | 2 |
                                         (bVar5 < 0xf2 || (byte)(bVar1 + 0xe) < bVar13),cVar4));
      *pcVar7 = *pcVar7 + cVar4;
      *(int *)unaff_ESI = *(int *)unaff_ESI + (int)puVar10;
      bVar1 = *pbVar12;
      bVar5 = (byte)((ulonglong)uVar14 >> 0x20);
      *unaff_ESI = *unaff_ESI | bVar5;
      *puVar10 = *puVar10 | extraout_ECX;
      pbVar9 = (byte *)(extraout_ECX | *(uint *)(unaff_ESI + (int)puVar10));
      uVar6 = CONCAT31((int3)((uint)pcVar7 >> 8),cVar4 + bVar1 + '\x05') | 0x16160e16;
      bVar1 = *pbVar9;
      *pbVar9 = *pbVar9 + bVar5;
      bVar13 = CARRY1(bVar5,*pbVar12) || CARRY1(bVar5 + *pbVar12,CARRY1(bVar1,bVar5));
      puStack_48 = (undefined4 *)CONCAT22(puStack_48._2_2_,in_SS);
      bVar5 = (byte)uVar6;
      bVar1 = bVar5 + 0x16;
      iVar8 = CONCAT31((int3)(uVar6 >> 8),bVar1 + bVar13) + -0x79b90075 +
              (uint)(0xe9 < bVar5 || CARRY1(bVar1,bVar13));
      unaff_ESI[iVar8 * 4 + -0x7902ffa3] =
           unaff_ESI[iVar8 * 4 + -0x7902ffa3] + (char)((uint)iVar8 >> 8);
      *pbVar9 = *pbVar9 + (char)pbVar12;
      LOCK();
      uVar2 = *puStack_48;
      *puStack_48 = pbVar12;
      UNLOCK();
      *(char *)puStack_48 = (char)uVar2;
    }
    pcVar3 = (code *)swi(1);
    (*pcVar3)();
    return;
  }
  *(uint *)(unaff_EDI + -0x785effa3) =
       (*(int *)(unaff_EDI + -0x785effa3) - uVar6) - (uint)CARRY1(bVar1,bVar11);
  unaff_EDI[-0x78] = unaff_EDI[-0x78] + (char)(uVar6 >> 8);
  *param_4 = (char)pbVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


