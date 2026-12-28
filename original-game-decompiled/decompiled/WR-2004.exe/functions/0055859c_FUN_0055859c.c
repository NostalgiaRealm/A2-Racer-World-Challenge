
/* ==== FUN_0055859c @ 0055859c ==== 
 * signature: undefined FUN_0055859c(void)
 * body: 0055859c-005585c0
 */

undefined4 FUN_0055859c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_00640bf8;
  do {
    if (*piVar1 == param_1) {
      return *(undefined4 *)(iVar2 * 8 + 0x640bfc);
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x640cd0);
  return 0;
}


