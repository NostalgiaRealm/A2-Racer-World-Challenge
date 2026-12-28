
/* ==== FUN_00574f60 @ 00574f60 ==== 
 * signature: undefined FUN_00574f60(void)
 * body: 00574f60-00574fd9
 */

void FUN_00574f60(int param_1,int param_2,uint *param_3,undefined4 param_4,uint *param_5,
                 byte *param_6)

{
  byte *pbVar1;
  byte bVar2;
  uint *puVar3;
  int iVar4;
  
  puVar3 = param_3;
  if (param_2 != 0) {
    param_3 = (uint *)param_2;
    iVar4 = param_1;
    do {
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        bVar2 = *param_6;
        pbVar1 = param_6 + 1;
        param_6 = param_6 + 2;
        *puVar3 = (uint)(*pbVar1 >> (*(byte *)((int)param_5 + 0x15) & 0x1f)) <<
                  (*(byte *)((int)param_5 + 0x11) & 0x1f) & param_5[1] |
                  (uint)(bVar2 >> ((byte)param_5[5] & 0x1f)) << ((byte)param_5[4] & 0x1f) & *param_5
                  | (0xffffffffU >> (*(byte *)((int)param_5 + 0x17) & 0x1f)) <<
                    (*(byte *)((int)param_5 + 0x13) & 0x1f) & param_5[3];
        puVar3 = puVar3 + 1;
      }
      param_3 = (uint *)((int)param_3 + -1);
      iVar4 = param_1;
    } while (param_3 != (uint *)0x0);
  }
  return;
}


