
/* ==== FUN_005fe5b0 @ 005fe5b0 ==== 
 * signature: undefined FUN_005fe5b0(void)
 * body: 005fe5b0-005fe7a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fe5b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_4;
  
  local_4 = 0;
  if ((DAT_00667724 != 0) || (DAT_006675d0 != 0)) {
    FUN_005edf70(0,0);
    FUN_005ef520(DAT_00667d54);
    if (DAT_006676e8 != 0) {
      FUN_005ece70(DAT_00667d54,s_reason_006611f0);
    }
    FUN_00424060(s__s_with__C__2g__and__A__2g__006611d0,param_1,param_2,param_3,param_4,param_5);
  }
  if (1 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_postmerge__postmerge__test_vn_006611a0,param_6);
  }
  _DAT_00667bec = param_3;
  _DAT_00667be8 = param_2;
  _DAT_00667bf0 = param_4;
  _DAT_00667bf4 = param_5;
  DAT_00667e18 = 1;
  DAT_00667e4c = FUN_005dc7f0(DAT_00667d64);
  DAT_00667e48 = FUN_005dc7f0(DAT_00667d64);
  if (DAT_00667d78 != DAT_00667d68) {
    DAT_00667df8 = 1;
    DAT_00667d74 = DAT_00667d68;
    DAT_00667d78 = DAT_00667d68;
    for (iVar2 = DAT_00667d68;
        (DAT_00667d98 = DAT_00667d90, piVar3 = DAT_00667d90, iVar2 != 0 &&
        (*(int *)(iVar2 + 0x30) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
      uVar1 = *(uint *)(iVar2 + 0x50);
      *(uint *)(iVar2 + 0x50) = uVar1 | 0x200;
      if ((uVar1 & 0x1000) == 0) {
        *(uint *)(iVar2 + 0x50) = uVar1 | 0x10000200;
      }
      _DAT_006683d8 = _DAT_006683d8 + 1;
    }
    for (; (piVar3 != (int *)0x0 && (*piVar3 != 0)); piVar3 = (int *)*piVar3) {
      piVar3[5] = piVar3[5] | 0x10000000;
    }
    piVar3 = DAT_00667d90;
    if (DAT_00667bc8 != 0) {
      for (; (piVar3 != (int *)0x0 && (*piVar3 != 0)); piVar3 = (int *)*piVar3) {
        piVar3[5] = piVar3[5] | 0x4000000;
      }
      if ((DAT_006675f8 != 0) && (DAT_006677a4 < 6)) {
        FUN_00602aa0();
      }
    }
    if ((DAT_00667640 == 0) && (DAT_006675f8 == 0)) {
      FUN_005ff8e0(DAT_00667d74,&local_4);
    }
  }
  FUN_00600010(DAT_00667d74);
  FUN_005fe7b0(0,param_6);
  FUN_005dc8c0(&DAT_00667e48);
  FUN_005dc8c0(&DAT_00667e4c);
  return;
}


