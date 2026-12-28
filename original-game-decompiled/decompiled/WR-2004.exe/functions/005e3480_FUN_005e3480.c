
/* ==== FUN_005e3480 @ 005e3480 ==== 
 * signature: undefined FUN_005e3480(void)
 * body: 005e3480-005e37c3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e3480(undefined4 param_1,undefined4 param_2)

{
  double dVar1;
  double *pdVar2;
  int iVar3;
  undefined4 uVar4;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  if (DAT_00659744 == 0) {
    pdVar2 = (double *)FUN_005e44d0(param_1,param_2,DAT_00658ed0,1,0,&local_10,&local_18,&local_14);
  }
  else {
    pdVar2 = (double *)FUN_005e4ba0(param_1,param_2,&local_10,&local_18,&local_14);
  }
  DAT_00659cf0 = DAT_00659cf0 + local_14;
  DAT_00659e08 = DAT_00659e08 + 1;
  if (DAT_00659590 != 0) {
    if (((((DAT_00658ef0 != 0) && (local_18 == 0)) &&
         (-_DAT_00658f38 < (double)CONCAT44(uStack_c,local_10) !=
          (-_DAT_00658f38 == (double)CONCAT44(uStack_c,local_10)))) &&
        ((DAT_00659704 != 0 && (DAT_00658f88 == 0)))) &&
       ((DAT_00658f40 == 0 && (_DAT_00659718 < 8.988465674311579e+307)))) {
      if (DAT_00658f18 != 0) {
        FUN_00553791(DAT_0065969c,s_qh_precision__qhull_restart_beca_0064e52c,
                     s_nearly_incident_point__narrow_hu_0064e814);
      }
                    /* WARNING: Subroutine does not return */
      _longjmp((int *)&DAT_0065962c,3);
    }
    dVar1 = _DAT_00658f38;
    if (DAT_006590e8 != 0) {
      dVar1 = _DAT_00659598;
    }
    if (-dVar1 < (double)CONCAT44(uStack_c,local_10) !=
        (-dVar1 == (double)CONCAT44(uStack_c,local_10))) {
      local_18 = 1;
      goto LAB_005e35c3;
    }
  }
  if (local_18 == 0) {
    if (-_DAT_00658f38 < (double)CONCAT44(uStack_c,local_10) ==
        (-_DAT_00658f38 == (double)CONCAT44(uStack_c,local_10))) {
      if ((DAT_006590e8 != 0) && (-_DAT_00659598 < (double)CONCAT44(uStack_c,local_10))) {
        _DAT_00659d00 = _DAT_00659d00 + 1;
        FUN_005e3260(param_1,pdVar2,&local_10);
        return;
      }
      DAT_00659ce8 = DAT_00659ce8 + 1;
      if (3 < DAT_00658f18) {
        uVar4 = FUN_005d2ec0(param_1,*(undefined4 *)((int)pdVar2 + 0x4c),local_10,uStack_c);
        FUN_00553791(DAT_0065969c,s_qh_partitionpoint__point_p_d_is_i_0064e778,uVar4);
      }
      if (DAT_00658f24 == 0) {
        return;
      }
    }
    else {
      DAT_00659978 = DAT_00659978 + 1;
      if ((((DAT_00658ef0 != 0) && (DAT_00659704 != 0)) && (DAT_00658f88 == 0)) &&
         ((DAT_00658f40 == 0 && (_DAT_00659718 < 8.988465674311579e+307)))) {
        if (DAT_00658f18 != 0) {
          FUN_00553791(DAT_0065969c,s_qh_precision__qhull_restart_beca_0064e52c,
                       s_nearly_incident_point_0064e7c8);
        }
                    /* WARNING: Subroutine does not return */
        _longjmp((int *)&DAT_0065962c,3);
      }
      if ((DAT_00658f20 + DAT_006590e8 == 0) &&
         ((double)CONCAT44(uStack_c,local_10) <= _DAT_00659728)) {
        return;
      }
    }
    FUN_005e3260(param_1,pdVar2,&local_10);
    return;
  }
LAB_005e35c3:
  if ((*(int *)(pdVar2 + 8) == 0) || (iVar3 = FUN_005d0b10(*(int *)(pdVar2 + 8)), iVar3 == 0)) {
    FUN_005d02c0(pdVar2 + 8,param_1);
    if (((ulonglong)pdVar2[10] & 0x200) == 0) {
      FUN_005d2f30(pdVar2);
      FUN_005d1620(pdVar2);
    }
    *(undefined4 *)pdVar2 = local_10;
    *(undefined4 *)((int)pdVar2 + 4) = uStack_c;
  }
  else if ((double)CONCAT44(uStack_c,local_10) <= *pdVar2) {
    FUN_005d0430(pdVar2 + 8,param_1);
  }
  else {
    FUN_005d02c0();
    *(undefined4 *)pdVar2 = local_10;
    *(undefined4 *)((int)pdVar2 + 4) = uStack_c;
  }
  DAT_006596ec = DAT_006596ec + 1;
  if (DAT_00658f18 < 4) {
    return;
  }
  uVar4 = FUN_005d2ec0(param_1,*(undefined4 *)((int)pdVar2 + 0x4c));
  FUN_00553791(DAT_0065969c,s_qh_partitionpoint__point_p_d_is_o_0064e7e0,uVar4);
  return;
}


