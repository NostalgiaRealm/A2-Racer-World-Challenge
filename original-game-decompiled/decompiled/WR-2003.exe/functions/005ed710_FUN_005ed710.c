
/* ==== FUN_005ed710 @ 005ed710 ==== 
 * signature: undefined FUN_005ed710(void)
 * body: 005ed710-005edb8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005ed710(undefined4 param_1,int param_2,int param_3)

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
  DAT_00667dd8 = 0;
  iVar2 = FUN_005de850(param_1);
  if (iVar2 == -1) {
    FUN_005dbc20(&DAT_00667e54,param_1);
  }
  if (param_2 == 0) {
    FUN_00424060(s_qh_addpoint__NULL_facet__Use_qh__0065c608);
    FUN_005e77f0(5,0,0);
  }
  if (param_3 != 0) {
    param_2 = FUN_005f0000(param_1,param_2,0,0,0,local_10,&local_3c,&local_30);
    DAT_006683a8 = DAT_006683a8 + local_30;
    if (local_3c == 0) {
      _DAT_00668348 = _DAT_00668348 + 1;
      *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x20000;
      FUN_005eed60(param_1,param_2,local_10);
      return 1;
    }
  }
  FUN_005edf70(param_1,param_2);
  if ((DAT_00667750 < 0) && (DAT_00667dc8 == -1 - DAT_00667750)) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x20000;
    return 0;
  }
  FUN_005ee290(param_1,param_2,&iStack_2c,&iStack_38);
  iVar2 = DAT_00667dac;
  if (((DAT_00667630 != 0) && (iStack_2c + iStack_38 == 0)) && (DAT_00667dcc == 0)) {
    _DAT_00668338 = _DAT_00668338 + 1;
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x20000;
    FUN_005e2dc0(0);
    return 1;
  }
  DAT_006683e8 = DAT_006683e8 + 1;
  uVar3 = FUN_005e1e60(param_1);
  FUN_005dd8b0();
  iStack_34 = DAT_00667dac - iVar2;
  uStack_28 = (double)CONCAT44(uStack_28._4_4_,DAT_00667d9c - DAT_00667d7c);
  uStack_18 = (double)iStack_34 -
              ((double)(DAT_00667d9c - DAT_00667d7c) * (double)DAT_006677a4) / (double)DAT_00667da0;
  _DAT_006682f8 = _DAT_006682f8 + uStack_18;
  _DAT_00668300 = uStack_18 * uStack_18 + _DAT_00668300;
  if (DAT_00667630 != 0) {
    iVar2 = FUN_005e08c0(DAT_00667d74,iStack_38);
    if ((iVar2 == 0) && (DAT_00667dcc == 0)) {
      DAT_00667dcc = 0;
      for (iVar2 = DAT_00667d74; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0));
          iVar2 = *(int *)(iVar2 + 0x30)) {
        FUN_005dd3c0(iVar2);
      }
      FUN_005e0740(uVar3);
      FUN_005e2dc0(1);
      DAT_00668340 = DAT_00668340 + 1;
      *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x20000;
      return 1;
    }
    if (DAT_00667630 != 0) {
      FUN_005dd060();
    }
  }
  FUN_005de360();
  FUN_005de9b0();
  if ((DAT_0066774c != 0) && (DAT_00667dc8 == DAT_0066774c + -1)) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x20000;
    return 0;
  }
  if ((DAT_00667640 == 0) && (DAT_006675f8 == 0)) {
    if (DAT_00667588 == 0) goto LAB_005ed9b6;
  }
  else {
    FUN_005fe3e0(uVar3,DAT_00667608,DAT_0066760c,DAT_00667598,DAT_0066759c);
    iVar2 = DAT_00667d74;
    if (DAT_006684b0 < 0x33) {
      do {
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0x30) == 0)) goto LAB_005ed9b6;
        puVar1 = (uint *)(iVar2 + 0x50);
        iVar2 = *(int *)(iVar2 + 0x30);
      } while ((*puVar1 & 0x1000) != 0);
    }
  }
  DAT_00667dfc = 1;
LAB_005ed9b6:
  FUN_005ef2d0(0,&iStack_1c);
  DAT_006683c0 = DAT_006683c0 + 1;
  DAT_00667dfc = 0;
  DAT_00667e00 = 0;
  uStack_28 = (double)iStack_1c -
              ((double)(DAT_006677ac - DAT_00667da0) * (double)DAT_006677a4) / (double)DAT_00667da0;
  _DAT_006683c8 = _DAT_006683c8 + uStack_28;
  _DAT_006683d0 = uStack_28 * uStack_28 + _DAT_006683d0;
  FUN_005dd520();
  if (DAT_00668230 < DAT_00667da0) {
    DAT_00668230 = DAT_00667da0;
  }
  DAT_00667df8 = 0;
  if (3 < DAT_006675d0) {
    FUN_005e7b60(DAT_00667d74,0,1);
  }
  if (DAT_00667594 != 0) {
    iVar2 = DAT_00667d74;
    if (DAT_00667d9c < 0x32) {
      iVar2 = DAT_00667d68;
    }
    FUN_005dffd0(iVar2);
  }
  if ((0 < DAT_00667750) && (DAT_00667dc8 == DAT_00667750 + -1)) {
    return 0;
  }
  FUN_005e2dc0(1);
  if (1 < DAT_006675d0) {
    uVar3 = FUN_005de850(param_1,iStack_34,(undefined4)uStack_18,uStack_18._4_4_,
                         (undefined4)uStack_28,uStack_28._4_4_);
    FUN_005592e1(DAT_00667d54,s_qh_addpoint__added_p_d_DM_New_fa_0065c5b4,uVar3);
  }
  if ((3 < DAT_006677a4) && (iVar2 = FUN_005de850(param_1), DAT_00667760 == iVar2)) {
    DAT_006675d0 = 0;
    DAT_00667ef0 = 0;
  }
  return 1;
}


