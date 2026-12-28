
/* ==== FUN_004036d6 @ 004036d6 ==== 
 * signature: undefined __register FUN_004036d6(void)
 * body: 004036d6-004036d7
 */

void FUN_004036d6(void)

{
  int *piVar1;
  int *in_FS_OFFSET;
  
  piVar1 = (int *)*in_FS_OFFSET;
  if (DAT_0044a4a4 == piVar1) {
    *in_FS_OFFSET = *DAT_0044a4a4;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0xffffffff) {
      return;
    }
    if ((int *)*piVar1 == DAT_0044a4a4) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = *DAT_0044a4a4;
  return;
}


