
/* ==== FUN_004fc790 @ 004fc790 ==== 
 * signature: undefined FUN_004fc790(void)
 * body: 004fc790-004fc7d3
 */

void FUN_004fc790(void)

{
  int iVar1;
  
  if (DAT_00665b60 != 0) {
    iVar1 = 0;
    if (0 < DAT_00665b64) {
      do {
        FUN_004fd640();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00665b64);
    }
    FUN_0047bc80(DAT_00665b60);
  }
  return;
}


