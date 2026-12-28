
/* ==== FUN_00579e50 @ 00579e50 ==== 
 * signature: undefined FUN_00579e50(void)
 * body: 00579e50-00579f21
 */

void FUN_00579e50(int param_1,int param_2,uint *param_3,undefined4 param_4,uint *param_5,
                 byte *param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint *puVar5;
  int iVar6;
  
  puVar5 = param_3;
  if (param_2 != 0) {
    param_3 = (uint *)param_2;
    iVar6 = param_1;
    do {
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        bVar4 = *param_6;
        pbVar1 = param_6 + 1;
        pbVar2 = param_6 + 2;
        pbVar3 = param_6 + 3;
        param_6 = param_6 + 4;
        *puVar5 = (uint)(*pbVar2 >> (*(byte *)((int)param_5 + 0x16) & 0x1f)) <<
                  (*(byte *)((int)param_5 + 0x12) & 0x1f) & param_5[2] |
                  (uint)(*pbVar1 >> (*(byte *)((int)param_5 + 0x15) & 0x1f)) <<
                  (*(byte *)((int)param_5 + 0x11) & 0x1f) & param_5[1] |
                  (uint)(*pbVar3 >> (*(byte *)((int)param_5 + 0x17) & 0x1f)) <<
                  (*(byte *)((int)param_5 + 0x13) & 0x1f) & param_5[3] |
                  (uint)(bVar4 >> ((byte)param_5[5] & 0x1f)) << ((byte)param_5[4] & 0x1f) & *param_5
        ;
        puVar5 = puVar5 + 1;
      }
      param_3 = (uint *)((int)param_3 + -1);
      iVar6 = param_1;
    } while (param_3 != (uint *)0x0);
  }
  return;
}


