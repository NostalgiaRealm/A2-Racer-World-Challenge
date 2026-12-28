
/* ==== FUN_00595051 @ 00595051 ==== 
 * signature: undefined FUN_00595051(void)
 * body: 00595051-00595053
 */

/* WARNING: Instruction at (ram,0x005950b5) overlaps instruction at (ram,0x005950b4)
    */

void __fastcall
FUN_00595051(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 param_6,char param_7)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar6;
  int in_EAX;
  int iVar5;
  char cVar7;
  char cVar8;
  char *unaff_EBX;
  undefined2 uVar10;
  char *pcVar9;
  int unaff_EBP;
  byte bVar11;
  int unaff_ESI;
  char *unaff_EDI;
  uint uVar12;
  char unaff_retaddr;
  char in_stack_00000028;
  int in_stack_00000030;
  undefined4 uStack00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  char *pcStack00000040;
  int iStack00000044;
  
  do {
    *(char *)(unaff_EBP + 0x4e) = *(char *)(unaff_EBP + 0x4e) + unaff_retaddr;
    *(char *)(param_3 + 0x4e) = *(char *)(param_3 + 0x4e) + (char)unaff_EBX;
    cVar6 = (char)((uint)in_EAX >> 8);
    *(char *)(unaff_EBP + 0x4e) = *(char *)(unaff_EBP + 0x4e) + cVar6;
    cVar7 = (char)((uint)param_2 >> 8);
    *(char *)(param_5 + 0x4e) = *(char *)(param_5 + 0x4e) + cVar7;
    cVar3 = (char)((uint)unaff_EBX >> 8);
    *(char *)(unaff_EBP + 0x4e) = *(char *)(unaff_EBP + 0x4e) + cVar3;
    uVar10 = (undefined2)((uint)unaff_EBX >> 0x10);
    cVar8 = (char)unaff_EBX * '\x02' + cVar7;
    cVar6 = (cVar3 + param_7 + cVar6) * '\x02';
    pcVar9 = (char *)CONCAT22(uVar10,CONCAT11(cVar6,cVar8));
    unaff_ESI = unaff_ESI + -6;
    *pcVar9 = *pcVar9 + in_stack_00000028;
    *(char *)(unaff_EBP + 0x4f) = *(char *)(unaff_EBP + 0x4f) + cVar8;
    *(char *)(in_stack_00000030 + 0x4f) =
         *(char *)(in_stack_00000030 + 0x4f) + (char)((uint)in_stack_00000030 >> 8);
    *(char *)(unaff_EBP + 0x4f) = *(char *)(unaff_EBP + 0x4f) + cVar7;
    cVar3 = (char)in_EAX;
    *(char *)(in_stack_00000038 + -0x72ffa6b1) = *(char *)(in_stack_00000038 + -0x72ffa6b1) + cVar3;
    *(char *)(in_stack_0000003c + -0x14ffa6b1) = *(char *)(in_stack_0000003c + -0x14ffa6b1) + cVar8;
    unaff_EBX = (char *)CONCAT22(uVar10,CONCAT11(cVar6 + cVar7,cVar8));
    unaff_EDI = unaff_EDI + -4;
    *unaff_EBX = *unaff_EBX + cVar3;
    *unaff_EDI = *unaff_EDI + cVar3;
    pbVar1 = (byte *)(in_EAX + -0x7c6f6f70);
    bVar11 = *pbVar1;
    *pbVar1 = *pbVar1 + (byte)param_2;
    uVar4 = in((short)param_2);
    iVar5 = CONCAT31((int3)((uint)in_EAX >> 8),uVar4);
    *unaff_EBX = *unaff_EBX + cVar7 + CARRY1(bVar11,(byte)param_2);
    *(undefined1 *)(param_2 + 0x6448cc88) = *(undefined1 *)(param_2 + 0x6448cc88);
    (&stack0x00000000)[iVar5] = cVar3;
    in_EAX = iVar5 + 1;
  } while (cVar3 != '\0');
  bVar11 = 0x18;
  uVar12 = 0;
  uStack00000034 = 0x5950dc;
  pcStack00000040 = unaff_EDI;
  iStack00000044 = unaff_ESI;
  iVar5 = FUN_00553b01();
  while (iVar5 != 0) {
    iVar5 = FUN_00553c28();
    bVar2 = bVar11 & 0x1f;
    uStack00000034 = 0;
    bVar11 = bVar11 - 8;
    uVar12 = uVar12 | iVar5 << bVar2;
    iVar5 = FUN_00553b01();
  }
  DAT_006589fc = uVar12;
  return;
}


