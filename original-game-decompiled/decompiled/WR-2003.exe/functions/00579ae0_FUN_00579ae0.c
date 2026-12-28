
/* ==== FUN_00579ae0 @ 00579ae0 ==== 
 * signature: undefined FUN_00579ae0(void)
 * body: 00579ae0-00579b98
 */

void FUN_00579ae0(int param_1,int param_2,undefined2 *param_3,undefined4 param_4,ushort *param_5,
                 byte *param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  undefined2 uVar7;
  int iVar5;
  ushort uVar8;
  int iVar6;
  uint unaff_EBP;
  int iVar9;
  undefined2 *puVar10;
  int local_4;
  
  if (param_2 != 0) {
    local_4 = param_2;
    do {
      if (param_1 != 0) {
        param_2 = param_1;
        puVar10 = param_3;
        do {
          bVar3 = *param_6;
          pbVar1 = param_6 + 1;
          pbVar2 = param_6 + 2;
          param_6 = param_6 + 3;
          param_3 = puVar10 + 1;
          iVar9 = CONCAT22((short)(unaff_EBP >> 0x10),(ushort)(bVar3 >> ((byte)param_5[10] & 0x1f)))
                  << ((byte)param_5[8] & 0x1f);
          iVar4 = (0xffU >> (*(byte *)((int)param_5 + 0x17) & 0x1f)) <<
                  (*(byte *)((int)param_5 + 0x13) & 0x1f);
          uVar7 = (undefined2)((uint)iVar4 >> 0x10);
          iVar5 = CONCAT22(uVar7,(ushort)(*pbVar2 >> ((byte)param_5[0xb] & 0x1f))) <<
                  ((byte)param_5[9] & 0x1f);
          uVar8 = (ushort)((uint)iVar5 >> 0x10);
          iVar6 = CONCAT31((int3)(((uint)uVar8 << 0x10) >> 8),
                           *pbVar1 >> (*(byte *)((int)param_5 + 0x15) & 0x1f)) <<
                  (*(byte *)((int)param_5 + 0x11) & 0x1f);
          unaff_EBP = CONCAT22((short)((uint)iVar9 >> 0x10),(ushort)iVar9 & *param_5) |
                      CONCAT22(uVar7,(ushort)iVar4 & param_5[6]) |
                      CONCAT22(uVar8,(ushort)iVar5 & param_5[4]) |
                      CONCAT22((short)((uint)iVar6 >> 0x10),(ushort)iVar6 & param_5[2]);
          *puVar10 = (short)unaff_EBP;
          param_2 = param_2 + -1;
          puVar10 = param_3;
        } while (param_2 != 0);
      }
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


