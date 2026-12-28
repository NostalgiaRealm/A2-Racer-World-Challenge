
/* ==== FUN_0057a3e0 @ 0057a3e0 ==== 
 * signature: undefined FUN_0057a3e0(void)
 * body: 0057a3e0-0057a484
 */

void FUN_0057a3e0(int param_1,int param_2,uint *param_3,undefined4 param_4,uint *param_5,
                 byte *param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint *puVar4;
  int iVar5;
  
  puVar4 = param_3;
  if (param_2 != 0) {
    param_3 = (uint *)param_2;
    iVar5 = param_1;
    do {
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        bVar3 = *param_6;
        pbVar1 = param_6 + 1;
        pbVar2 = param_6 + 2;
        param_6 = param_6 + 4;
        *puVar4 = (uint)(*pbVar2 >> (*(byte *)((int)param_5 + 0x17) & 0x1f)) <<
                  (*(byte *)((int)param_5 + 0x13) & 0x1f) & param_5[3] |
                  (uint)(*pbVar1 >> (*(byte *)((int)param_5 + 0x15) & 0x1f)) <<
                  (*(byte *)((int)param_5 + 0x11) & 0x1f) & param_5[1] |
                  (uint)(bVar3 >> ((byte)param_5[5] & 0x1f)) << ((byte)param_5[4] & 0x1f) & *param_5
        ;
        puVar4 = puVar4 + 1;
      }
      param_3 = (uint *)((int)param_3 + -1);
      iVar5 = param_1;
    } while (param_3 != (uint *)0x0);
  }
  return;
}


