
/* ==== FUN_005746d0 @ 005746d0 ==== 
 * signature: undefined FUN_005746d0(void)
 * body: 005746d0-00574789
 */

void FUN_005746d0(int param_1,int param_2,uint *param_3,undefined4 param_4,uint *param_5,
                 byte *param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint *puVar4;
  uint *puVar5;
  int local_4;
  
  puVar4 = param_5;
  if (param_2 != 0) {
    local_4 = param_2;
    do {
      if (param_1 != 0) {
        param_5 = (uint *)param_1;
        puVar5 = param_3;
        do {
          bVar3 = *param_6;
          pbVar1 = param_6 + 1;
          pbVar2 = param_6 + 2;
          param_6 = param_6 + 3;
          param_3 = puVar5 + 1;
          *puVar5 = (uint)(*pbVar1 >> (*(byte *)((int)puVar4 + 0x15) & 0x1f)) <<
                    (*(byte *)((int)puVar4 + 0x11) & 0x1f) & puVar4[1] |
                    (uint)(*pbVar2 >> (*(byte *)((int)puVar4 + 0x16) & 0x1f)) <<
                    (*(byte *)((int)puVar4 + 0x12) & 0x1f) & puVar4[2] |
                    (uint)(bVar3 >> ((byte)puVar4[5] & 0x1f)) << ((byte)puVar4[4] & 0x1f) & *puVar4
                    | (0xffU >> (*(byte *)((int)puVar4 + 0x17) & 0x1f)) <<
                      (*(byte *)((int)puVar4 + 0x13) & 0x1f) & puVar4[3];
          param_5 = (uint *)((int)param_5 + -1);
          puVar5 = param_3;
        } while (param_5 != (uint *)0x0);
      }
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}


