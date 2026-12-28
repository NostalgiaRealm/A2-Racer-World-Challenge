
/* ==== FUN_00401ea0 @ 00401ea0 ==== 
 * signature: undefined __register FUN_00401ea0(void)
 * body: 00401ea0-00401ee9
 */

void FUN_00401ea0(void)

{
  if (0 < (int)DAT_0044a484) {
    if ((int)DAT_0044a484 < 0xc) {
      DAT_0044a430 = 7;
    }
    else {
      *DAT_0044a488 = DAT_0044a484 | 2;
      FUN_00401c8c((int)(DAT_0044a488 + 1));
      DAT_0044a488 = (uint *)0x0;
      DAT_0044a484 = 0;
    }
  }
  return;
}


