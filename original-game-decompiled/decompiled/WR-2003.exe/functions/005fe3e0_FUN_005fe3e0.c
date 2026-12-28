
/* ==== FUN_005fe3e0 @ 005fe3e0 ==== 
 * signature: undefined FUN_005fe3e0(void)
 * body: 005fe3e0-005fe5ac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fe3e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4;
  
  local_4 = 0;
  if ((DAT_00667bcc == 0) || (iVar1 = FUN_005fec10(0), iVar1 == 0)) {
    if (1 < DAT_006675d0) {
      if (DAT_00667d74 == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)(DAT_00667d74 + 0x4c);
      }
      FUN_005592e1(DAT_00667d54,s_qh_premerge__premerge_centrum__2_00661154,param_2,param_3,param_4,
                   param_5,*(uint *)(param_1 + 0x14) & 0xffffff,uVar2);
    }
    if ((3 < DAT_006675d0) && (DAT_00667d9c < 0x32)) {
      FUN_005e2cf0();
    }
    _DAT_00667bec = param_3;
    _DAT_00667be8 = param_2;
    _DAT_00667bf0 = param_4;
    _DAT_00667bf4 = param_5;
    DAT_00667e4c = FUN_005dc7f0(DAT_00667d64);
    DAT_00667e48 = FUN_005dc7f0(DAT_00667d64);
    if (DAT_006677a4 < 3) {
      FUN_00600ef0(DAT_00667d74,&local_4);
    }
    else {
      FUN_006003d0(DAT_00667d74);
      FUN_00600ef0(DAT_00667d74,&local_4);
      FUN_005ffb10(&local_4);
      for (iVar1 = DAT_00667d74; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
          iVar1 = *(int *)(iVar1 + 0x30)) {
        if ((*(uint *)(iVar1 + 0x50) & 0x201000) == 0) {
          FUN_005ff030(iVar1,0);
        }
      }
      iVar1 = FUN_006006e0();
      if (iVar1 != 0) {
        local_4 = 1;
      }
    }
    FUN_005ff8e0(DAT_00667d74,&local_4);
    if ((DAT_006675f8 == 0) || (DAT_006684b0 != 0)) {
      DAT_006683e0 = DAT_006683e0 + 1;
      DAT_00667e18 = 0;
      FUN_00600010(DAT_00667d74);
      FUN_005fe7b0(local_4,0);
    }
    FUN_005dc8c0(&DAT_00667e48);
    FUN_005dc8c0(&DAT_00667e4c);
  }
  return;
}


