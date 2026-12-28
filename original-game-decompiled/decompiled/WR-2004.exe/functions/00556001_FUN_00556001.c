
/* ==== FUN_00556001 @ 00556001 ==== 
 * signature: undefined FUN_00556001(void)
 * body: 00556001-00556045
 */

undefined4 * FUN_00556001(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_00640ac8;
  if (DAT_00640acc != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_00640ac8 + DAT_00640b48 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00640ac8 + DAT_00640b48 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


