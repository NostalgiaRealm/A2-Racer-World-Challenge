
/* ==== FUN_00401b90 @ 00401b90 ==== 
 * signature: undefined FUN_00401b90(void)
 * body: 00401b90-00401bae
 */

void FUN_00401b90(void)

{
  if ((DAT_00663265 & 1) == 0) {
    DAT_00663265 = DAT_00663265 | 1;
    FUN_004780a0();
    return;
  }
  return;
}


