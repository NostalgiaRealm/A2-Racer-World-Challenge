
/* ==== FUN_00579cf0 @ 00579cf0 ==== 
 * signature: undefined FUN_00579cf0(void)
 * body: 00579cf0-00579da0
 */

void __fastcall
FUN_00579cf0(undefined4 param_1,uint param_2,int param_3,int param_4,undefined2 *param_5,
            undefined4 param_6,ushort *param_7,byte *param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar9;
  int iVar7;
  undefined2 uVar10;
  int iVar8;
  uint unaff_EBX;
  int iVar11;
  int local_4;
  
  if (param_4 != 0) {
    local_4 = param_4;
    iVar5 = param_3;
    do {
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        bVar4 = *param_8;
        pbVar1 = param_8 + 1;
        pbVar2 = param_8 + 2;
        pbVar3 = param_8 + 3;
        param_8 = param_8 + 4;
        iVar11 = CONCAT22((short)(unaff_EBX >> 0x10),
                          (ushort)(*pbVar1 >> (*(byte *)((int)param_7 + 0x15) & 0x1f))) <<
                 (*(byte *)((int)param_7 + 0x11) & 0x1f);
        iVar6 = CONCAT22((short)(param_2 >> 0x10),(ushort)(bVar4 >> ((byte)param_7[10] & 0x1f))) <<
                ((byte)param_7[8] & 0x1f);
        uVar9 = (undefined2)((uint)iVar6 >> 0x10);
        iVar7 = CONCAT22(uVar9,(ushort)(*pbVar3 >> (*(byte *)((int)param_7 + 0x17) & 0x1f))) <<
                (*(byte *)((int)param_7 + 0x13) & 0x1f);
        uVar10 = (undefined2)((uint)iVar7 >> 0x10);
        iVar8 = CONCAT22(uVar10,(ushort)(*pbVar2 >> ((byte)param_7[0xb] & 0x1f))) <<
                ((byte)param_7[9] & 0x1f);
        param_2 = CONCAT22((short)((uint)iVar8 >> 0x10),(ushort)iVar8 & param_7[4]);
        unaff_EBX = CONCAT22((short)((uint)iVar11 >> 0x10),(ushort)iVar11 & param_7[2]) |
                    CONCAT22(uVar9,(ushort)iVar6 & *param_7) |
                    CONCAT22(uVar10,(ushort)iVar7 & param_7[6]) | param_2;
        *param_5 = (short)unaff_EBX;
        param_5 = param_5 + 1;
      }
      local_4 = local_4 + -1;
      iVar5 = param_3;
    } while (local_4 != 0);
  }
  return;
}


