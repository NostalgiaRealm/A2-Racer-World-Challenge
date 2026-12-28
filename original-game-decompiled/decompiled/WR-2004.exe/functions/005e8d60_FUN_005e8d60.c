
/* ==== FUN_005e8d60 @ 005e8d60 ==== 
 * signature: undefined FUN_005e8d60(void)
 * body: 005e8d60-005e8dd4
 */

void FUN_005e8d60(double *param_1,int param_2,undefined4 *param_3)

{
  double *pdVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = param_3;
  if (0 < param_2) {
    param_3 = (undefined4 *)param_2;
    do {
      *puVar3 = param_1;
      puVar3 = puVar3 + 1;
      pdVar1 = param_1;
      iVar2 = param_2;
      do {
        DAT_0064f64c = (DAT_0064f64c % 0x1f31d) * 0x41a7 + (DAT_0064f64c / 0x1f31d) * -0xb14;
        if (DAT_0064f64c < 1) {
          DAT_0064f64c = DAT_0064f64c + 0x7fffffff;
        }
        param_1 = pdVar1 + 1;
        iVar2 = iVar2 + -1;
        *pdVar1 = (double)DAT_0064f64c * 9.313225750491594e-10 - 1.0;
        pdVar1 = param_1;
      } while (iVar2 != 0);
      param_3 = (undefined4 *)((int)param_3 + -1);
    } while (param_3 != (undefined4 *)0x0);
  }
  *puVar3 = param_1;
  return;
}


