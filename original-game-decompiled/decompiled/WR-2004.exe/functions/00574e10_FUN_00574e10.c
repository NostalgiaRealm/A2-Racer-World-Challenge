
/* ==== FUN_00574e10 @ 00574e10 ==== 
 * signature: undefined FUN_00574e10(void)
 * body: 00574e10-00574eaa
 */

void FUN_00574e10(int param_1,int param_2,uint *param_3,undefined4 param_4,uint *param_5,
                 byte *param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint *puVar4;
  int local_4;
  
  if (param_2 != 0) {
    local_4 = param_2;
    do {
      if (param_1 != 0) {
        param_2 = param_1;
        puVar4 = param_3;
        do {
          bVar3 = *param_6;
          pbVar1 = param_6 + 1;
          pbVar2 = param_6 + 2;
          param_6 = param_6 + 4;
          param_3 = puVar4 + 1;
          *puVar4 = (uint)(*pbVar2 >> (*(byte *)((int)param_5 + 0x17) & 0x1f)) <<
                    (*(byte *)((int)param_5 + 0x13) & 0x1f) & param_5[3] |
                    (uint)(*pbVar1 >> (*(byte *)((int)param_5 + 0x15) & 0x1f)) <<
                    (*(byte *)((int)param_5 + 0x11) & 0x1f) & param_5[1] |
                    (uint)(bVar3 >> ((byte)param_5[5] & 0x1f)) << ((byte)param_5[4] & 0x1f) &
                    *param_5;
          param_2 = param_2 + -1;
          puVar4 = param_3;
        } while (param_2 != 0);
      }
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


