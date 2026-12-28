
/* ==== FUN_005939c0 @ 005939c0 ==== 
 * signature: undefined FUN_005939c0(void)
 * body: 005939c0-00593a15
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005939c0(void)

{
  int iVar1;
  
  if ((DAT_00666b4c & 1) == 0) {
    DAT_00666b4c = DAT_00666b4c | 1;
    while (iVar1 = DAT_00666bdc, iVar1 != 0) {
      DAT_00666bdc = *(int *)(iVar1 + 4);
      if (iVar1 != 0) {
        FUN_0047bb80(iVar1,0xc);
      }
    }
    _DAT_00666bd8 = 0;
    DAT_00666be0 = 0;
    DAT_00666bdc = 0;
  }
  return;
}


