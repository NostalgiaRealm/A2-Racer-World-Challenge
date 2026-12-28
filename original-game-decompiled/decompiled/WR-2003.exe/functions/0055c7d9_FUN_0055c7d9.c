
/* ==== FUN_0055c7d9 @ 0055c7d9 ==== 
 * signature: undefined FUN_0055c7d9(void)
 * body: 0055c7d9-0055c81b
 */

int * FUN_0055c7d9(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0064f0d8;
  if (DAT_0064f0d8 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_0064f0d8 + DAT_0064f158 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0064f0d8 + DAT_0064f158 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


