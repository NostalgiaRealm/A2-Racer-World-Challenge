
/* ==== FUN_00591480 @ 00591480 ==== 
 * signature: undefined FUN_00591480(void)
 * body: 00591480-005914f0
 */

void FUN_00591480(void)

{
  DAT_00666a70 = 2 << ((byte)DAT_0066738c & 0x1f) & DAT_00651d74 |
                 1 << ((byte)DAT_00651d7c & 0x1f) & DAT_00651d78;
  DAT_00666a6c = 8;
  DAT_00666a68 = 0;
  DAT_00666a64 = 0;
  DAT_00666a60 = 0;
  DAT_00666a5c = 0;
  DAT_00666a58 = 2;
  DAT_00666a74 = 0;
  FUN_0055861d(FUN_00591500);
  return;
}


