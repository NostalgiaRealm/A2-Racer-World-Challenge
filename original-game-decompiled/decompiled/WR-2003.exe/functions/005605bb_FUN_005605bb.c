
/* ==== FUN_005605bb @ 005605bb ==== 
 * signature: undefined FUN_005605bb(void)
 * body: 005605bb-005605d5
 */

undefined4 FUN_005605bb(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00666850 != (code *)0x0) {
    iVar1 = (*DAT_00666850)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


