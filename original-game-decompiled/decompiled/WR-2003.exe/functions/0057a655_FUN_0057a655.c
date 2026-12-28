
/* ==== FUN_0057a655 @ 0057a655 ==== 
 * signature: undefined FUN_0057a655(void)
 * body: 0057a655-0057a65f
 */

/* WARNING: Instruction at (ram,0x0057a5e0) overlaps instruction at (ram,0x0057a5df)
    */

void __fastcall FUN_0057a655(undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  byte in_AL;
  byte bVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  undefined2 *puVar7;
  undefined2 *unaff_EDI;
  bool bVar8;
  bool bVar9;
  int in_stack_00000014;
  int in_stack_0000001c;
  
  bVar2 = in_AL & 0x1c;
  if (bVar2 == 0) {
    FUN_0057a485();
    return;
  }
  bVar8 = 0x7a < bVar2;
  bVar9 = bVar2 == 0x7b;
  puVar3 = (ushort *)in((short)param_2);
  while( true ) {
    puVar7 = unaff_EDI;
    if (!bVar8 && !bVar9) {
      do {
        bVar2 = *unaff_ESI;
        pbVar1 = unaff_ESI + 1;
        unaff_ESI = unaff_ESI + 2;
        unaff_EDI = puVar7 + 1;
        iVar4 = CONCAT22((short)(param_2 >> 0x10),(ushort)(bVar2 >> ((byte)puVar3[10] & 0x1f))) <<
                ((byte)puVar3[8] & 0x1f);
        iVar5 = CONCAT22((short)(unaff_EBX >> 0x10),
                         (ushort)(*pbVar1 >> (*(byte *)((int)puVar3 + 0x15) & 0x1f))) <<
                (*(byte *)((int)puVar3 + 0x11) & 0x1f);
        iVar6 = (0xffffffffU >> (*(byte *)((int)puVar3 + 0x17) & 0x1f)) <<
                (*(byte *)((int)puVar3 + 0x13) & 0x1f);
        unaff_EBX = CONCAT22((short)((uint)iVar6 >> 0x10),(ushort)iVar6 & puVar3[6]);
        param_2 = CONCAT22((short)((uint)iVar4 >> 0x10),(ushort)iVar4 & *puVar3) |
                  CONCAT22((short)((uint)iVar5 >> 0x10),(ushort)iVar5 & puVar3[2]) | unaff_EBX;
        unaff_EBP = unaff_EBP + -1;
        *puVar7 = (short)param_2;
        puVar7 = unaff_EDI;
      } while (unaff_EBP != 0);
    }
    in_stack_0000001c = in_stack_0000001c + -1;
    if (in_stack_0000001c == 0) break;
    bVar8 = false;
    bVar9 = in_stack_00000014 == 0;
    unaff_EBP = in_stack_00000014;
  }
  return;
}


