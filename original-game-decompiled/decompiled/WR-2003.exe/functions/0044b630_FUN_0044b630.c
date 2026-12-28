
/* ==== FUN_0044b630 @ 0044b630 ==== 
 * signature: undefined FUN_0044b630(void)
 * body: 0044b630-0044b6bc
 */

int * FUN_0044b630(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_00423d90(param_1 * 0x4c + 4);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = param_1;
  if (-1 < param_1 + -1) {
    piVar2 = piVar1 + 2;
    do {
      *piVar2 = 8;
      CRect::CRect((CRect *)(piVar2 + 1),0,0,0,0);
      *piVar2 = 0x18;
      *piVar2 = 0x4c;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[7] = 0;
      piVar2[0xb] = 0;
      piVar2[0xc] = 0;
      piVar2[0xd] = 0;
      piVar2[0xe] = 0;
      piVar2[8] = 0;
      piVar2[9] = 0;
      piVar2[10] = 0;
      piVar2[0xf] = 0;
      piVar2[0x10] = 0;
      piVar2[0x11] = 0;
      piVar2 = piVar2 + 0x13;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return piVar1 + 1;
}


