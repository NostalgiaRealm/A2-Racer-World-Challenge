
/* ==== FUN_00574fe0 @ 00574fe0 ==== 
 * signature: undefined FUN_00574fe0(void)
 * body: 00574fe0-0057505f
 */

void __fastcall
FUN_00574fe0(undefined4 param_1,uint param_2,int param_3,int param_4,undefined2 *param_5,
            undefined4 param_6,ushort *param_7,byte *param_8)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  uint unaff_EBX;
  int iVar6;
  int iVar7;
  
  puVar3 = param_5;
  if (param_4 != 0) {
    param_5 = (undefined2 *)param_4;
    iVar4 = param_3;
    do {
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        bVar2 = *param_8;
        pbVar1 = param_8 + 1;
        param_8 = param_8 + 2;
        iVar5 = CONCAT22((short)(param_2 >> 0x10),(ushort)(bVar2 >> ((byte)param_7[10] & 0x1f))) <<
                ((byte)param_7[8] & 0x1f);
        iVar6 = CONCAT22((short)(unaff_EBX >> 0x10),
                         (ushort)(*pbVar1 >> (*(byte *)((int)param_7 + 0x15) & 0x1f))) <<
                (*(byte *)((int)param_7 + 0x11) & 0x1f);
        iVar7 = (0xffffffffU >> (*(byte *)((int)param_7 + 0x17) & 0x1f)) <<
                (*(byte *)((int)param_7 + 0x13) & 0x1f);
        unaff_EBX = CONCAT22((short)((uint)iVar7 >> 0x10),(ushort)iVar7 & param_7[6]);
        param_2 = CONCAT22((short)((uint)iVar5 >> 0x10),(ushort)iVar5 & *param_7) |
                  CONCAT22((short)((uint)iVar6 >> 0x10),(ushort)iVar6 & param_7[2]) | unaff_EBX;
        *puVar3 = (short)param_2;
        puVar3 = puVar3 + 1;
      }
      param_5 = (undefined2 *)((int)param_5 + -1);
      iVar4 = param_3;
    } while (param_5 != (undefined2 *)0x0);
  }
  return;
}


