
/* ==== FUN_0055c49c @ 0055c49c ==== 
 * signature: undefined FUN_0055c49c(void)
 * body: 0055c49c-0055c5cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0055c49c(int param_1,int param_2,double param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  int iVar3;
  
  dVar1 = (double)CONCAT44(param_2,param_1);
  if ((double)CONCAT44(param_2,param_1) < 0.0) {
    dVar1 = -dVar1;
  }
  dVar2 = _DAT_0064f2e0;
  if (param_3._4_4_ == 0x7ff00000) {
    if (param_3._0_4_ != 0) {
LAB_0055c527:
      if (param_2 == 0x7ff00000) {
        if (param_1 != 0) {
          return 0;
        }
        if (0.0 < param_3) goto LAB_0055c5c2;
        if (param_3 < 0.0) goto LAB_0055c559;
      }
      else {
        if (param_2 != -0x100000) {
          return 0;
        }
        if (param_1 != 0) {
          return 0;
        }
        iVar3 = FUN_0055c5cc(param_3);
        if (0.0 < param_3) {
          dVar2 = _DAT_0064f2e0;
          if (iVar3 == 1) {
            dVar2 = -_DAT_0064f2e0;
          }
          goto LAB_0055c5c2;
        }
        if (param_3 < 0.0) {
          dVar2 = _DAT_0064f300;
          if (iVar3 != 1) {
            dVar2 = 0.0;
          }
          goto LAB_0055c5c2;
        }
      }
      dVar2 = 1.0;
      goto LAB_0055c5c2;
    }
    if (1.0 < dVar1) goto LAB_0055c5c2;
    if (1.0 <= dVar1) {
LAB_0055c4ec:
      *param_4 = _DAT_0064f2e8;
      return 1;
    }
  }
  else {
    if ((param_3._4_4_ != -0x100000) || (param_3._0_4_ != 0)) goto LAB_0055c527;
    if (dVar1 <= 1.0) {
      if (1.0 <= dVar1) goto LAB_0055c4ec;
      goto LAB_0055c5c2;
    }
  }
LAB_0055c559:
  dVar2 = 0.0;
LAB_0055c5c2:
  *param_4 = dVar2;
  return 0;
}


