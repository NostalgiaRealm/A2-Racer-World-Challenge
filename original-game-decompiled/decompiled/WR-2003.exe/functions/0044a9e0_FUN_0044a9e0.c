
/* ==== FUN_0044a9e0 @ 0044a9e0 ==== 
 * signature: undefined FUN_0044a9e0(void)
 * body: 0044a9e0-0044aa3b
 */

int * FUN_0044a9e0(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_00423d90(param_1 * 0x28 + 4);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = param_1;
  if (-1 < param_1 + -1) {
    piVar2 = piVar1 + 2;
    do {
      *piVar2 = 8;
      CRect::CRect((CRect *)(piVar2 + 1),0,0,0,0);
      *piVar2 = 0x28;
      piVar2 = piVar2 + 10;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return piVar1 + 1;
}


