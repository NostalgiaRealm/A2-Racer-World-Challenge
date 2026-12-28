
/* ==== FUN_004081e0 @ 004081e0 ==== 
 * signature: undefined FUN_004081e0(void)
 * body: 004081e0-004081fe
 */

void FUN_004081e0(void)

{
  if ((DAT_00663268 & 1) == 0) {
    DAT_00663268 = DAT_00663268 | 1;
    FUN_004780a0();
    return;
  }
  return;
}


