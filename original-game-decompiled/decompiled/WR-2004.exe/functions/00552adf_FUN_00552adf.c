
/* ==== FUN_00552adf @ 00552adf ==== 
 * signature: undefined FUN_00552adf(void)
 * body: 00552adf-00552b0d
 */

void FUN_00552adf(void)

{
  DAT_00671650 = _malloc(0x80);
  if (DAT_00671650 == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_00671650 = 0;
  DAT_0067164c = DAT_00671650;
  return;
}


