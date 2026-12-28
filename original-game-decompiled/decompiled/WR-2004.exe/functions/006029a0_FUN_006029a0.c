
/* ==== FUN_006029a0 @ 006029a0 ==== 
 * signature: undefined FUN_006029a0(void)
 * body: 006029a0-006029bb
 */

void FUN_006029a0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_0066ea08;
  iVar2 = 0x100;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


