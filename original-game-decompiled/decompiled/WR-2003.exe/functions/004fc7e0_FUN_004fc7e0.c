
/* ==== FUN_004fc7e0 @ 004fc7e0 ==== 
 * signature: undefined FUN_004fc7e0(void)
 * body: 004fc7e0-004fc7fe
 */

void FUN_004fc7e0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00665968;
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


