
/* ==== FUN_00574900 @ 00574900 ==== 
 * signature: undefined FUN_00574900(void)
 * body: 00574900-005749bf
 */

void FUN_00574900(int param_1,int param_2,uint *param_3,undefined4 param_4,uint *param_5,
                 byte *param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  uint *puVar6;
  int local_4;
  
  if (param_2 != 0) {
    local_4 = param_2;
    pbVar5 = param_6;
    do {
      if (param_1 != 0) {
        param_6 = (byte *)param_1;
        puVar6 = param_3;
        do {
          bVar4 = *pbVar5;
          pbVar1 = pbVar5 + 1;
          pbVar2 = pbVar5 + 2;
          pbVar3 = pbVar5 + 3;
          pbVar5 = pbVar5 + 4;
          param_3 = puVar6 + 1;
          *puVar6 = (uint)(*pbVar2 >> (*(byte *)((int)param_5 + 0x16) & 0x1f)) <<
                    (*(byte *)((int)param_5 + 0x12) & 0x1f) & param_5[2] |
                    (uint)(*pbVar1 >> (*(byte *)((int)param_5 + 0x15) & 0x1f)) <<
                    (*(byte *)((int)param_5 + 0x11) & 0x1f) & param_5[1] |
                    (uint)(*pbVar3 >> (*(byte *)((int)param_5 + 0x17) & 0x1f)) <<
                    (*(byte *)((int)param_5 + 0x13) & 0x1f) & param_5[3] |
                    (uint)(bVar4 >> ((byte)param_5[5] & 0x1f)) << ((byte)param_5[4] & 0x1f) &
                    *param_5;
          param_6 = (byte *)((int)param_6 + -1);
          puVar6 = param_3;
        } while (param_6 != (byte *)0x0);
      }
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


