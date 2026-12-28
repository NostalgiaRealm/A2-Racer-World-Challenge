
/* ==== FUN_005d5430 @ 005d5430 ==== 
 * signature: undefined FUN_005d5430(void)
 * body: 005d5430-005d5532
 */

void FUN_005d5430(void)

{
  double *pdVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  undefined8 local_10;
  
  pdVar4 = (double *)0x0;
  local_10 = -1.79769313486232e+308;
  pdVar3 = DAT_006596b0;
  if (DAT_006596b0 != (double *)0x0) {
    do {
      pdVar1 = *(double **)(pdVar3 + 6);
      if (pdVar1 == (double *)0x0) break;
      if ((*(int *)(pdVar3 + 8) != 0) && (local_10 < *pdVar3)) {
        pdVar4 = pdVar3;
        local_10 = *pdVar3;
      }
      pdVar3 = pdVar1;
    } while (pdVar1 != (double *)0x0);
    if (pdVar4 != (double *)0x0) {
      FUN_005d2f30(pdVar4);
      pdVar3 = DAT_006596b8;
      if (3 < DAT_00658f18) {
        FUN_00553791(DAT_0065969c,s_qh_prependfacet__prepend_f_d_bef_00649344,
                     *(undefined4 *)((int)pdVar4 + 0x4c),*(undefined4 *)((int)DAT_006596b8 + 0x4c));
      }
      iVar2 = *(int *)((int)pdVar3 + 0x2c);
      *(int *)((int)pdVar4 + 0x2c) = iVar2;
      if (iVar2 != 0) {
        *(double **)(iVar2 + 0x30) = pdVar4;
      }
      *(double **)((int)pdVar3 + 0x2c) = pdVar4;
      *(double **)(pdVar4 + 6) = DAT_006596b8;
      if (DAT_006596b0 == pdVar3) {
        DAT_006596b0 = pdVar4;
      }
      DAT_006596e4 = DAT_006596e4 + 1;
      DAT_006596b8 = pdVar4;
      if (0 < DAT_00658f18) {
        FUN_00553791(DAT_0065969c,s_qh_furthestnext__made_f_d_next_f_00649310,
                     *(undefined4 *)((int)pdVar4 + 0x4c),(undefined4)local_10,local_10._4_4_);
      }
    }
  }
  return;
}


