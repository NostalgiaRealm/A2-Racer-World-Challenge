
/* ==== FUN_006009e0 @ 006009e0 ==== 
 * signature: undefined FUN_006009e0(void)
 * body: 006009e0-00600c74
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006009e0(int param_1,int param_2,int param_3)

{
  double dVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  double local_28;
  double local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  if (DAT_00667770 + -1 == DAT_006684b0) {
    DAT_006675d0 = DAT_00667758;
    DAT_00667ef0 = DAT_00667758;
  }
  if (2 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_merge_nonconvex__merge___d_fo_00661d04,DAT_006684b0 + 1,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c),param_3);
  }
  iVar4 = param_2;
  if ((*(uint *)(param_1 + 0x50) & 0x200) == 0) {
    iVar4 = param_1;
    param_1 = param_2;
  }
  uVar2 = FUN_005ff590(param_1,&local_38,&local_20,&local_28);
  uVar3 = FUN_005ff590(iVar4,&local_30,local_10,local_18);
  if ((double)CONCAT44(uStack_2c,local_30) <= (double)CONCAT44(uStack_34,local_38)) {
    if (((DAT_00667584 == 0) || ((*(uint *)(iVar4 + 0x50) & 0x200) != 0)) ||
       (((local_20 < -_DAT_006675f0 || (_DAT_00667de0 < local_28)) &&
        ((double)CONCAT44(uStack_2c,local_30) <= (double)CONCAT44(uStack_34,local_38) * 1.5)))) {
      FUN_006018c0(iVar4,uVar3,local_10,local_18,0);
      dVar1 = (double)CONCAT44(uStack_2c,local_30);
    }
    else {
      _DAT_00667f98 = _DAT_00667f98 + (double)CONCAT44(uStack_34,local_38);
      DAT_00667f88 = DAT_00667f88 + 1;
      if ((double)CONCAT44(_DAT_00667f94,_DAT_00667f90) < (double)CONCAT44(uStack_34,local_38)) {
        _DAT_00667f90 = local_38;
        _DAT_00667f94 = uStack_34;
      }
      if (1 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_merge_nonconvex__avoid_mergin_00661ca8,
                     *(undefined4 *)(iVar4 + 0x4c),local_30,uStack_2c,
                     *(undefined4 *)(param_1 + 0x4c),local_30,uStack_2c);
      }
      FUN_006018c0(param_1,uVar2,&local_20,&local_28,0);
      dVar1 = (double)CONCAT44(uStack_34,local_38);
    }
  }
  else {
    FUN_006018c0(param_1,uVar2,&local_20,&local_28,0);
    dVar1 = (double)CONCAT44(uStack_34,local_38);
  }
  if (DAT_006676e8 != 0) {
    if (param_3 == 2) {
      _DAT_00667f40 = _DAT_00667f40 + dVar1;
      DAT_00667f30._0_4_ = (int)DAT_00667f30 + 1;
      if (_DAT_00667f38 < dVar1) {
        _DAT_00667f38 = dVar1;
        return;
      }
    }
    else if (param_3 == 3) {
      _DAT_00667fe0 = _DAT_00667fe0 + dVar1;
      DAT_00667fd0 = DAT_00667fd0 + 1;
      if (_DAT_00667fd8 < dVar1) {
        _DAT_00667fd8 = dVar1;
        return;
      }
    }
    else {
      _DAT_00668008 = _DAT_00668008 + dVar1;
      DAT_00667ff8 = DAT_00667ff8 + 1;
      if (_DAT_00668000 < dVar1) {
        _DAT_00668000 = dVar1;
        return;
      }
    }
  }
  return;
}


