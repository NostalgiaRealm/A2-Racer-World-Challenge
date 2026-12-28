
/* ==== FUN_005bf3d0 @ 005bf3d0 ==== 
 * signature: undefined FUN_005bf3d0(void)
 * body: 005bf3d0-005bf425
 */

void FUN_005bf3d0(void)

{
  int iVar1;
  
  if ((DAT_006674d0 & 1) == 0) {
    DAT_006674d0 = DAT_006674d0 | 1;
    while (iVar1 = DAT_0066752c, iVar1 != 0) {
      DAT_0066752c = *(int *)(iVar1 + 4);
      if (iVar1 != 0) {
        FUN_0047bb80(iVar1,0xc);
      }
    }
    DAT_00667528 = 0;
    DAT_00667530 = 0;
    DAT_0066752c = 0;
  }
  return;
}


