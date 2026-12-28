
/* ==== FUN_004f7d40 @ 004f7d40 ==== 
 * signature: undefined FUN_004f7d40(void)
 * body: 004f7d40-004f7d62
 */

void FUN_004f7d40(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_006573f8;
  iVar2 = 0x20;
  do {
    puVar1[-1] = 0xffffffff;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


