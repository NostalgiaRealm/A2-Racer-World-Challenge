
/* ==== FUN_0044f740 @ 0044f740 ==== 
 * signature: undefined FUN_0044f740(void)
 * body: 0044f740-0044f77d
 */

int * FUN_0044f740(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_00423d90(param_1 * 0xc + 4);
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar1 = param_1;
    piVar2 = piVar1 + 1;
    if (-1 < param_1 + -1) {
      piVar1 = piVar1 + 2;
      do {
        *piVar1 = 0xc;
        piVar1 = piVar1 + 3;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
      return piVar2;
    }
  }
  return piVar2;
}


