
/* ==== FUN_00401a20 @ 00401a20 ==== 
 * signature: undefined FUN_00401a20(void)
 * body: 00401a20-00401a3e
 */

void FUN_00401a20(void)

{
  if ((DAT_00663264 & 2) == 0) {
    DAT_00663264 = DAT_00663264 | 2;
    FUN_004780a0();
    return;
  }
  return;
}


