
/* ==== FUN_005e0de0 @ 005e0de0 ==== 
 * signature: undefined FUN_005e0de0(void)
 * body: 005e0de0-005e0edd
 */

void FUN_005e0de0(void)

{
  double *pdVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  undefined8 local_10;
  
  pdVar4 = (double *)0x0;
  local_10 = -1.79769313486232e+308;
  pdVar3 = DAT_00667d68;
  if (DAT_00667d68 != (double *)0x0) {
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
      FUN_005de8c0(pdVar4);
      pdVar3 = DAT_00667d70;
      if (3 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_prependfacet__prepend_f_d_bef_00657958,
                     *(undefined4 *)((int)pdVar4 + 0x4c),*(undefined4 *)((int)DAT_00667d70 + 0x4c));
      }
      iVar2 = *(int *)((int)pdVar3 + 0x2c);
      *(int *)((int)pdVar4 + 0x2c) = iVar2;
      if (iVar2 != 0) {
        *(double **)(iVar2 + 0x30) = pdVar4;
      }
      *(double **)((int)pdVar3 + 0x2c) = pdVar4;
      *(double **)(pdVar4 + 6) = DAT_00667d70;
      if (DAT_00667d68 == pdVar3) {
        DAT_00667d68 = pdVar4;
      }
      DAT_00667d9c = DAT_00667d9c + 1;
      DAT_00667d70 = pdVar4;
      if (0 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_furthestnext__made_f_d_next_f_00657924,
                     *(undefined4 *)((int)pdVar4 + 0x4c),(undefined4)local_10,local_10._4_4_);
      }
    }
  }
  return;
}


