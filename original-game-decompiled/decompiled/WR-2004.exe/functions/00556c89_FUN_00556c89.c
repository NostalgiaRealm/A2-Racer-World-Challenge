
/* ==== FUN_00556c89 @ 00556c89 ==== 
 * signature: undefined FUN_00556c89(void)
 * body: 00556c89-00556ccb
 */

int * FUN_00556c89(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00640ac8;
  if (DAT_00640ac8 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00640ac8 + DAT_00640b48 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00640ac8 + DAT_00640b48 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


