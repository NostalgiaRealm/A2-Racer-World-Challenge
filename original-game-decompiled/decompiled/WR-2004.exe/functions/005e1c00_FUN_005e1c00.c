
/* ==== FUN_005e1c00 @ 005e1c00 ==== 
 * signature: undefined FUN_005e1c00(void)
 * body: 005e1c00-005e207e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005e1c00(undefined4 param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int local_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  undefined8 uStack_28;
  int iStack_1c;
  undefined8 uStack_18;
  undefined1 local_10 [12];
  
  local_3c = 0;
  DAT_00659720 = 0;
  iVar2 = FUN_005d2ec0(param_1);
  if (iVar2 == -1) {
    FUN_005d02c0(&DAT_0065979c,param_1);
  }
  if (param_2 == 0) {
    FUN_004238b0(s_qh_addpoint__NULL_facet__Use_qh__0064e024);
    FUN_005dbda0(5,0,0);
  }
  if (param_3 != 0) {
    param_2 = FUN_005e44d0(param_1,param_2,0,0,0,local_10,&local_3c,&local_30);
    DAT_00659cf0 = DAT_00659cf0 + local_30;
    if (local_3c == 0) {
      _DAT_00659c90 = _DAT_00659c90 + 1;
      *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x20000;
      FUN_005e3260(param_1,param_2,local_10);
      return 1;
    }
  }
  FUN_005e2460(param_1,param_2);
  if ((DAT_00659098 < 0) && (DAT_00659710 == -1 - DAT_00659098)) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x20000;
    return 0;
  }
  FUN_005e2790(param_1,param_2,&iStack_2c,&iStack_38);
  iVar2 = DAT_006596f4;
  if (((DAT_00658f78 != 0) && (iStack_2c + iStack_38 == 0)) && (DAT_00659714 == 0)) {
    _DAT_00659c80 = _DAT_00659c80 + 1;
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x20000;
    FUN_005d73e0(0);
    return 1;
  }
  DAT_00659d30 = DAT_00659d30 + 1;
  uVar3 = FUN_005d64c0(param_1);
  FUN_005d1f40();
  iStack_34 = DAT_006596f4 - iVar2;
  uStack_28 = (double)CONCAT44(uStack_28._4_4_,DAT_006596e4 - DAT_006596c4);
  uStack_18 = (double)iStack_34 -
              ((double)(DAT_006596e4 - DAT_006596c4) * (double)DAT_006590ec) / (double)DAT_006596e8;
  _DAT_00659c40 = _DAT_00659c40 + uStack_18;
  _DAT_00659c48 = uStack_18 * uStack_18 + _DAT_00659c48;
  if (DAT_00658f78 != 0) {
    iVar2 = FUN_005d4f00(DAT_006596bc,iStack_38);
    if ((iVar2 == 0) && (DAT_00659714 == 0)) {
      DAT_00659714 = 0;
      for (iVar2 = DAT_006596bc; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0));
          iVar2 = *(int *)(iVar2 + 0x30)) {
        FUN_005d1a60(iVar2);
      }
      FUN_005d4d80(uVar3);
      FUN_005d73e0(1);
      DAT_00659c88 = DAT_00659c88 + 1;
      *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x20000;
      return 1;
    }
    if (DAT_00658f78 != 0) {
      FUN_005d1710();
    }
  }
  FUN_005d29e0();
  FUN_005d3020();
  if ((DAT_00659094 != 0) && (DAT_00659710 == DAT_00659094 + -1)) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x20000;
    return 0;
  }
  if ((DAT_00658f88 == 0) && (DAT_00658f40 == 0)) {
    if (DAT_00658ed0 == 0) goto LAB_005e1ea6;
  }
  else {
    FUN_005f2400(uVar3,DAT_00658f50,DAT_00658f54,DAT_00658ee0,DAT_00658ee4);
    iVar2 = DAT_006596bc;
    if (DAT_00659df8 < 0x33) {
      do {
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0x30) == 0)) goto LAB_005e1ea6;
        puVar1 = (uint *)(iVar2 + 0x50);
        iVar2 = *(int *)(iVar2 + 0x30);
      } while ((*puVar1 & 0x1000) != 0);
    }
  }
  DAT_00659744 = 1;
LAB_005e1ea6:
  FUN_005e37d0(0,&iStack_1c);
  DAT_00659d08 = DAT_00659d08 + 1;
  DAT_00659744 = 0;
  DAT_00659748 = 0;
  uStack_28 = (double)iStack_1c -
              ((double)(DAT_006590f4 - DAT_006596e8) * (double)DAT_006590ec) / (double)DAT_006596e8;
  _DAT_00659d10 = _DAT_00659d10 + uStack_28;
  _DAT_00659d18 = uStack_28 * uStack_28 + _DAT_00659d18;
  FUN_005d1bb0();
  if (DAT_00659b78 < DAT_006596e8) {
    DAT_00659b78 = DAT_006596e8;
  }
  DAT_00659740 = 0;
  if (3 < DAT_00658f18) {
    FUN_005dc110(DAT_006596bc,0,1);
  }
  if (DAT_00658edc != 0) {
    iVar2 = DAT_006596bc;
    if (DAT_006596e4 < 0x32) {
      iVar2 = DAT_006596b0;
    }
    FUN_005d45f0(iVar2);
  }
  if ((0 < DAT_00659098) && (DAT_00659710 == DAT_00659098 + -1)) {
    return 0;
  }
  FUN_005d73e0(1);
  if (1 < DAT_00658f18) {
    uVar3 = FUN_005d2ec0(param_1,iStack_34,(undefined4)uStack_18,uStack_18._4_4_,
                         (undefined4)uStack_28,uStack_28._4_4_);
    FUN_00553791(DAT_0065969c,s_qh_addpoint__added_p_d_DM_New_fa_0064dfd0,uVar3);
  }
  if ((3 < DAT_006590ec) && (iVar2 = FUN_005d2ec0(param_1), DAT_006590a8 == iVar2)) {
    DAT_00658f18 = 0;
    DAT_00659838 = 0;
  }
  return 1;
}


