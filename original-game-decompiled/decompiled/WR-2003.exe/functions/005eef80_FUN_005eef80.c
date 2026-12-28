
/* ==== FUN_005eef80 @ 005eef80 ==== 
 * signature: undefined FUN_005eef80(void)
 * body: 005eef80-005ef2c6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005eef80(undefined4 param_1,undefined4 param_2)

{
  double dVar1;
  double *pdVar2;
  int iVar3;
  undefined4 uVar4;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  if (DAT_00667dfc == 0) {
    pdVar2 = (double *)FUN_005f0000(param_1,param_2,DAT_00667588,1,0,&local_10,&local_18,&local_14);
  }
  else {
    pdVar2 = (double *)FUN_005f0720(param_1,param_2,&local_10,&local_18,&local_14);
  }
  DAT_006683a8 = DAT_006683a8 + local_14;
  DAT_006684c0 = DAT_006684c0 + 1;
  if (DAT_00667c48 != 0) {
    if (((((DAT_006675a8 != 0) && (local_18 == 0)) &&
         (-_DAT_006675f0 <= (double)CONCAT44(uStack_c,local_10))) &&
        ((DAT_00667dbc != 0 && (DAT_00667640 == 0)))) &&
       ((DAT_006675f8 == 0 && (_DAT_00667dd0 < 8.988465674311579e+307)))) {
      if (DAT_006675d0 != 0) {
        FUN_005592e1(DAT_00667d54,s_qh_precision__qhull_restart_beca_0065cb00,
                     s_nearly_incident_point__narrow_hu_0065cdd8);
      }
                    /* WARNING: Subroutine does not return */
      _longjmp((int *)&DAT_00667ce4,3);
    }
    dVar1 = _DAT_006675f0;
    if (DAT_006677a0 != 0) {
      dVar1 = _DAT_00667c50;
    }
    if (-dVar1 <= (double)CONCAT44(uStack_c,local_10)) {
      local_18 = 1;
      goto LAB_005ef0c6;
    }
  }
  if (local_18 == 0) {
    if ((double)CONCAT44(uStack_c,local_10) < -_DAT_006675f0) {
      if ((DAT_006677a0 != 0) && (-_DAT_00667c50 < (double)CONCAT44(uStack_c,local_10))) {
        _DAT_006683b8 = _DAT_006683b8 + 1;
        FUN_005eed60(param_1,pdVar2,&local_10);
        return;
      }
      DAT_006683a0 = DAT_006683a0 + 1;
      if (3 < DAT_006675d0) {
        uVar4 = FUN_005de850(param_1,*(undefined4 *)((int)pdVar2 + 0x4c),local_10,uStack_c);
        FUN_005592e1(DAT_00667d54,s_qh_partitionpoint__point_p_d_is_i_0065cd3c,uVar4);
      }
      if (DAT_006675dc == 0) {
        return;
      }
    }
    else {
      DAT_00668030 = DAT_00668030 + 1;
      if ((((DAT_006675a8 != 0) && (DAT_00667dbc != 0)) && (DAT_00667640 == 0)) &&
         ((DAT_006675f8 == 0 && (_DAT_00667dd0 < 8.988465674311579e+307)))) {
        if (DAT_006675d0 != 0) {
          FUN_005592e1(DAT_00667d54,s_qh_precision__qhull_restart_beca_0065cb00,
                       s_nearly_incident_point_0065cd8c);
        }
                    /* WARNING: Subroutine does not return */
        _longjmp((int *)&DAT_00667ce4,3);
      }
      if ((DAT_006675d8 + DAT_006677a0 == 0) &&
         ((double)CONCAT44(uStack_c,local_10) <= _DAT_00667de0)) {
        return;
      }
    }
    FUN_005eed60(param_1,pdVar2,&local_10);
    return;
  }
LAB_005ef0c6:
  if ((*(int *)(pdVar2 + 8) == 0) || (iVar3 = FUN_005dc470(*(int *)(pdVar2 + 8)), iVar3 == 0)) {
    FUN_005dbc20(pdVar2 + 8,param_1);
    if (((ulonglong)pdVar2[10] & 0x200) == 0) {
      FUN_005de8c0(pdVar2);
      FUN_005dcf70(pdVar2);
    }
    *(undefined4 *)pdVar2 = local_10;
    *(undefined4 *)((int)pdVar2 + 4) = uStack_c;
  }
  else if ((double)CONCAT44(uStack_c,local_10) <= *pdVar2) {
    FUN_005dbd90(pdVar2 + 8,param_1);
  }
  else {
    FUN_005dbc20();
    *(undefined4 *)pdVar2 = local_10;
    *(undefined4 *)((int)pdVar2 + 4) = uStack_c;
  }
  DAT_00667da4 = DAT_00667da4 + 1;
  if (DAT_006675d0 < 4) {
    return;
  }
  uVar4 = FUN_005de850(param_1,*(undefined4 *)((int)pdVar2 + 0x4c));
  FUN_005592e1(DAT_00667d54,s_qh_partitionpoint__point_p_d_is_o_0065cda4,uVar4);
  return;
}


