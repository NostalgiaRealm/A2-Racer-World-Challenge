
/* ==== FUN_00564490 @ 00564490 ==== 
 * signature: undefined FUN_00564490(void)
 * body: 00564490-005644ae
 */

void FUN_00564490(void)

{
  if ((DAT_006583a0 & 1) == 0) {
    DAT_006583a0 = DAT_006583a0 | 1;
    FUN_00564e20();
    return;
  }
  return;
}


