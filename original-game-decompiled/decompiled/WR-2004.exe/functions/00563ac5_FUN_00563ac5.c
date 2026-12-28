
/* ==== FUN_00563ac5 @ 00563ac5 ==== 
 * signature: undefined FUN_00563ac5(void)
 * body: 00563ac5-00563b3a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00563ac5(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  if (param_1 < DAT_00671640) {
    bVar1 = *(byte *)((&DAT_00671540)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8);
    if ((bVar1 & 1) != 0) {
      if (param_2 == 0x8000) {
        bVar2 = bVar1 & 0x7f;
      }
      else {
        if (param_2 != 0x4000) {
          _DAT_00658024 = 0x16;
          return -1;
        }
        bVar2 = bVar1 | 0x80;
      }
      *(byte *)((&DAT_00671540)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) = bVar2;
      return (-(uint)((bVar1 & 0x80) != 0) & 0xffffc000) + 0x8000;
    }
  }
  _DAT_00658024 = 9;
  return -1;
}


