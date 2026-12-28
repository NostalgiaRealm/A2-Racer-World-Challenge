
/* ==== FUN_00574eb0 @ 00574eb0 ==== 
 * signature: undefined FUN_00574eb0(void)
 * body: 00574eb0-00574f51
 */

void __fastcall
FUN_00574eb0(undefined4 param_1,uint param_2,int param_3,int param_4,undefined2 *param_5,
            undefined4 param_6,ushort *param_7,byte *param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint unaff_EBX;
  int iVar4;
  uint unaff_EBP;
  int iVar5;
  undefined2 *puVar6;
  int local_4;
  
  if (param_4 != 0) {
    local_4 = param_4;
    do {
      if (param_3 != 0) {
        param_4 = param_3;
        puVar6 = param_5;
        do {
          bVar3 = *param_8;
          pbVar1 = param_8 + 1;
          pbVar2 = param_8 + 2;
          param_8 = param_8 + 4;
          param_5 = puVar6 + 1;
          iVar5 = CONCAT22((short)(unaff_EBP >> 0x10),
                           (ushort)(*pbVar2 >> (*(byte *)((int)param_7 + 0x17) & 0x1f))) <<
                  (*(byte *)((int)param_7 + 0x13) & 0x1f);
          iVar4 = CONCAT22((short)(unaff_EBX >> 0x10),
                           (ushort)(*pbVar1 >> (*(byte *)((int)param_7 + 0x15) & 0x1f))) <<
                  (*(byte *)((int)param_7 + 0x11) & 0x1f);
          unaff_EBX = CONCAT22((short)((uint)iVar4 >> 0x10),(ushort)iVar4 & param_7[2]);
          iVar4 = CONCAT22((short)(param_2 >> 0x10),(ushort)(bVar3 >> ((byte)param_7[10] & 0x1f)))
                  << ((byte)param_7[8] & 0x1f);
          param_2 = CONCAT22((short)((uint)iVar4 >> 0x10),(ushort)iVar4 & *param_7);
          unaff_EBP = CONCAT22((short)((uint)iVar5 >> 0x10),(ushort)iVar5 & param_7[6]) | unaff_EBX
                      | param_2;
          *puVar6 = (short)unaff_EBP;
          param_4 = param_4 + -1;
          puVar6 = param_5;
        } while (param_4 != 0);
      }
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


