
/* ==== FUN_00574a40 @ 00574a40 ==== 
 * signature: undefined FUN_00574a40(void)
 * body: 00574a40-00574aca
 */

void FUN_00574a40(int param_1,int param_2,char *param_3,undefined4 param_4,undefined4 param_5,
                 ushort *param_6,uint *param_7)

{
  ushort *puVar1;
  int iVar2;
  
  puVar1 = param_6;
  if (param_2 != 0) {
    param_6 = (ushort *)param_2;
    iVar2 = param_1;
    do {
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_3 = (char)(((uint)*puVar1 & *param_7) >> ((byte)param_7[4] & 0x1f)) <<
                   ((byte)param_7[5] & 0x1f);
        param_3[1] = (char)(((uint)*puVar1 & param_7[1]) >> (*(byte *)((int)param_7 + 0x11) & 0x1f))
                     << (*(byte *)((int)param_7 + 0x15) & 0x1f);
        param_3[2] = (char)(((uint)*puVar1 & param_7[2]) >> (*(byte *)((int)param_7 + 0x12) & 0x1f))
                     << (*(byte *)((int)param_7 + 0x16) & 0x1f);
        param_3[3] = (char)(((uint)*puVar1 & param_7[3]) >> (*(byte *)((int)param_7 + 0x13) & 0x1f))
                     << (*(byte *)((int)param_7 + 0x17) & 0x1f);
        param_3 = param_3 + 4;
        puVar1 = puVar1 + 1;
      }
      param_6 = (ushort *)((int)param_6 + -1);
      iVar2 = param_1;
    } while (param_6 != (ushort *)0x0);
  }
  return;
}


