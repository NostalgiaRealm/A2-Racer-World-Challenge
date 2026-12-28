
/* ==== FUN_00401e9d @ 00401e9d ==== 
 * signature: undefined4 __register FUN_00401e9d(undefined4 param_1)
 * body: 00401e9d-00401e9f
 */

undefined4 FUN_00401e9d(undefined4 param_1)

{
  if (0 < (int)DAT_0044a484) {
    if ((int)DAT_0044a484 < 0xc) {
      DAT_0044a430 = 7;
    }
    else {
      *DAT_0044a488 = DAT_0044a484 | 2;
      FUN_00401c8c((int)(DAT_0044a488 + 1));
      DAT_0044a488 = (uint *)0x0;
      param_1 = 0;
      DAT_0044a484 = 0;
    }
  }
  return param_1;
}


