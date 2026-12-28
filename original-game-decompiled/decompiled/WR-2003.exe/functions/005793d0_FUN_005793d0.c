
/* ==== FUN_005793d0 @ 005793d0 ==== 
 * signature: undefined FUN_005793d0(void)
 * body: 005793d0-005794e0
 */

void FUN_005793d0(int param_1,int param_2,ushort *param_3,undefined4 param_4,ushort *param_5,
                 ushort *param_6,uint *param_7)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  
  puVar2 = param_3;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != 0) {
      param_3 = (ushort *)param_1;
      puVar1 = puVar2;
      do {
        uVar3 = (uint)*param_6;
        puVar2 = puVar1 + 1;
        *puVar1 = (ushort)((byte)((char)((uVar3 & *param_7) >> ((byte)param_7[4] & 0x1f)) <<
                                 ((byte)param_7[5] & 0x1f)) >> ((byte)param_5[10] & 0x1f)) <<
                  ((byte)param_5[8] & 0x1f) & *param_5 |
                  (ushort)((byte)((char)((param_7[3] & uVar3) >>
                                        (*(byte *)((int)param_7 + 0x13) & 0x1f)) <<
                                 (*(byte *)((int)param_7 + 0x17) & 0x1f)) >>
                          (*(byte *)((int)param_5 + 0x17) & 0x1f)) <<
                  (*(byte *)((int)param_5 + 0x13) & 0x1f) & param_5[6] |
                  (ushort)((byte)((char)((uVar3 & param_7[2]) >>
                                        (*(byte *)((int)param_7 + 0x12) & 0x1f)) <<
                                 (*(byte *)((int)param_7 + 0x16) & 0x1f)) >>
                          ((byte)param_5[0xb] & 0x1f)) << ((byte)param_5[9] & 0x1f) & param_5[4] |
                  (ushort)((byte)((char)((param_7[1] & uVar3) >>
                                        (*(byte *)((int)param_7 + 0x11) & 0x1f)) <<
                                 (*(byte *)((int)param_7 + 0x15) & 0x1f)) >>
                          (*(byte *)((int)param_5 + 0x15) & 0x1f)) <<
                  (*(byte *)((int)param_5 + 0x11) & 0x1f) & param_5[2];
        param_6 = param_6 + 1;
        param_3 = (ushort *)((int)param_3 + -1);
        puVar1 = puVar2;
      } while (param_3 != (ushort *)0x0);
    }
  }
  return;
}


