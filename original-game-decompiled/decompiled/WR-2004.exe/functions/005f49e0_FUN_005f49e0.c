
/* ==== FUN_005f49e0 @ 005f49e0 ==== 
 * signature: undefined FUN_005f49e0(void)
 * body: 005f49e0-005f4c6e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f49e0(int param_1,int param_2,int param_3)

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
  
  if (DAT_006590b8 + -1 == DAT_00659df8) {
    DAT_00658f18 = DAT_006590a0;
    DAT_00659838 = DAT_006590a0;
  }
  if (2 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_merge_nonconvex__merge___d_fo_0065380c,DAT_00659df8 + 1,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c),param_3);
  }
  iVar4 = param_2;
  if ((*(uint *)(param_1 + 0x50) & 0x200) == 0) {
    iVar4 = param_1;
    param_1 = param_2;
  }
  uVar2 = FUN_005f35b0(param_1,&local_38,&local_20,&local_28);
  uVar3 = FUN_005f35b0(iVar4,&local_30,local_10,local_18);
  if ((double)CONCAT44(uStack_2c,local_30) <= (double)CONCAT44(uStack_34,local_38)) {
    if (((DAT_00658ecc == 0) || ((*(uint *)(iVar4 + 0x50) & 0x200) != 0)) ||
       (((-_DAT_00658f38 < local_20 == (-_DAT_00658f38 == local_20) ||
         (local_28 < _DAT_00659728 == (local_28 == _DAT_00659728))) &&
        ((double)CONCAT44(uStack_2c,local_30) <= (double)CONCAT44(uStack_34,local_38) * 1.5)))) {
      FUN_005f5890(iVar4,uVar3,local_10,local_18,0);
      dVar1 = (double)CONCAT44(uStack_2c,local_30);
    }
    else {
      _DAT_006598e0 = _DAT_006598e0 + (double)CONCAT44(uStack_34,local_38);
      DAT_006598d0 = DAT_006598d0 + 1;
      if ((double)CONCAT44(_DAT_006598dc,_DAT_006598d8) < (double)CONCAT44(uStack_34,local_38)) {
        _DAT_006598d8 = local_38;
        _DAT_006598dc = uStack_34;
      }
      if (1 < DAT_00658f18) {
        FUN_00553791(DAT_0065969c,s_qh_merge_nonconvex__avoid_mergin_006537b0,
                     *(undefined4 *)(iVar4 + 0x4c),local_30,uStack_2c,
                     *(undefined4 *)(param_1 + 0x4c),local_30,uStack_2c);
      }
      FUN_005f5890(param_1,uVar2,&local_20,&local_28,0);
      dVar1 = (double)CONCAT44(uStack_34,local_38);
    }
  }
  else {
    FUN_005f5890(param_1,uVar2,&local_20,&local_28,0);
    dVar1 = (double)CONCAT44(uStack_34,local_38);
  }
  if (DAT_00659030 != 0) {
    if (param_3 == 2) {
      _DAT_00659888 = _DAT_00659888 + dVar1;
      DAT_00659878 = DAT_00659878 + 1;
      if (_DAT_00659880 < dVar1) {
        _DAT_00659880 = dVar1;
        return;
      }
    }
    else if (param_3 == 3) {
      _DAT_00659928 = _DAT_00659928 + dVar1;
      DAT_00659918 = DAT_00659918 + 1;
      if (_DAT_00659920 < dVar1) {
        _DAT_00659920 = dVar1;
        return;
      }
    }
    else {
      _DAT_00659950 = _DAT_00659950 + dVar1;
      DAT_00659940 = DAT_00659940 + 1;
      if (_DAT_00659948 < dVar1) {
        _DAT_00659948 = dVar1;
        return;
      }
    }
  }
  return;
}


