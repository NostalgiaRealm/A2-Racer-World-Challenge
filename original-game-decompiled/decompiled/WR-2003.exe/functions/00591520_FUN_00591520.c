
/* ==== FUN_00591520 @ 00591520 ==== 
 * signature: undefined FUN_00591520(void)
 * body: 00591520-00591590
 */

void FUN_00591520(void)

{
  DAT_00666b28 = 3 << ((byte)DAT_0066738c & 0x1f) & DAT_00651d74 |
                 1 << ((byte)DAT_00651d7c & 0x1f) & DAT_00651d78;
  DAT_00666b24 = 8;
  DAT_00666b20 = 0;
  DAT_00666b1c = 0;
  DAT_00666b18 = 0;
  DAT_00666b14 = 0;
  DAT_00666b10 = 3;
  DAT_00666b2c = 0;
  FUN_0055861d(FUN_005915a0);
  return;
}


