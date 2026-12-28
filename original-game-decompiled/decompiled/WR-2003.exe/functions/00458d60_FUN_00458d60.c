
/* ==== FUN_00458d60 @ 00458d60 ==== 
 * signature: undefined FUN_00458d60(void)
 * body: 00458d60-00458dbf
 */

int * FUN_00458d60(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_00423d90(param_1 * 0x44 + 4);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = param_1;
  if (-1 < param_1 + -1) {
    piVar2 = piVar1 + 2;
    do {
      *piVar2 = 8;
      CRect::CRect((CRect *)(piVar2 + 1),0,0,0,0);
      *piVar2 = 0x44;
      piVar2 = piVar2 + 0x11;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return piVar1 + 1;
}


