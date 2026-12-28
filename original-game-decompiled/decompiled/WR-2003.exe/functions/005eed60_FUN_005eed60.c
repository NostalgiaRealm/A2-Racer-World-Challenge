
/* ==== FUN_005eed60 @ 005eed60 ==== 
 * signature: undefined FUN_005eed60(void)
 * body: 005eed60-005eef7a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005eed60(undefined4 param_1,int param_2,undefined4 *param_3)

{
  double dVar1;
  int iVar2;
  undefined4 uVar3;
  int local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 uStack_14;
  double local_10;
  
  local_20 = 0;
  DAT_00667e44 = 1;
  if (param_3 == (undefined4 *)0x0) {
    if (DAT_00667dfc == 0) {
      param_2 = FUN_005f0000(param_1,param_2,1,0,0,&local_18,local_1c,&local_20);
    }
    else {
      param_2 = FUN_005f0720(param_1,param_2,&local_18,0);
    }
    DAT_006684b8 = DAT_006684b8 + 1;
    DAT_00668398 = DAT_00668398 + local_20;
    if (DAT_006675dc == 0) {
      dVar1 = _DAT_006675f0;
      if (DAT_006677a0 != 0) {
        dVar1 = _DAT_00667c50;
      }
      if ((double)CONCAT44(uStack_14,local_18) < -dVar1) {
        _DAT_00668028 = _DAT_00668028 + 1;
        return;
      }
    }
  }
  else {
    local_18 = *param_3;
    uStack_14 = param_3[1];
  }
  if (DAT_006675d8 + DAT_006677a0 + DAT_006675dc == 0) {
    if (((double)CONCAT44(uStack_14,local_18) <= _DAT_00667de0) ||
       (_DAT_00667de0 = (double)CONCAT44(uStack_14,local_18),
       (double)CONCAT44(uStack_14,local_18) <= _DAT_00667768)) goto LAB_005eef3f;
  }
  else {
    iVar2 = FUN_005dc470(*(undefined4 *)(param_2 + 0x44));
    if (iVar2 != 0) {
      DAT_00667fc8 = DAT_00667fc8 + 1;
      FUN_005efe50(iVar2,param_2,&local_10);
      if ((double)CONCAT44(uStack_14,local_18) <= local_10) {
        FUN_005dbd90(param_2 + 0x44,param_1);
        goto LAB_005eef3f;
      }
    }
    FUN_005dbc20(param_2 + 0x44,param_1);
    dVar1 = (double)CONCAT44(uStack_14,local_18);
    if ((dVar1 <= _DAT_00667de0) || (_DAT_00667de0 = dVar1, dVar1 <= _DAT_00667768))
    goto LAB_005eef3f;
  }
  uVar3 = FUN_005de850(param_1,local_18,uStack_14,*(undefined4 *)(param_2 + 0x4c),DAT_00667dc8);
  FUN_00424060(s_qh_partitioncoplanar_________p_d_0065cce8,uVar3);
  FUN_005e7a00(s_DISTANT_0065cce0,param_2,0,0,0);
LAB_005eef3f:
  if (3 < DAT_006675d0) {
    uVar3 = FUN_005de850(param_1,*(undefined4 *)(param_2 + 0x4c),local_18,uStack_14);
    FUN_005592e1(DAT_00667d54,s_qh_partitioncoplanar__point_p_d_i_0065cc8c,uVar3);
  }
  return;
}


