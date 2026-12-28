
/* ==== FUN_00484c80 @ 00484c80 ==== 
 * signature: undefined FUN_00484c80(void)
 * body: 00484c80-00484c9e
 */

void FUN_00484c80(void)

{
  if ((DAT_006566ec & 1) == 0) {
    DAT_006566ec = DAT_006566ec | 1;
    FUN_00475e70();
    return;
  }
  return;
}


