
/* ==== FUN_005f2400 @ 005f2400 ==== 
 * signature: undefined FUN_005f2400(void)
 * body: 005f2400-005f25cc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f2400(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4;
  
  local_4 = 0;
  if ((DAT_00659514 == 0) || (iVar1 = FUN_005f2c40(0), iVar1 == 0)) {
    if (1 < DAT_00658f18) {
      if (DAT_006596bc == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)(DAT_006596bc + 0x4c);
      }
      FUN_00553791(DAT_0065969c,s_qh_premerge__premerge_centrum__2_00652c30,param_2,param_3,param_4,
                   param_5,*(uint *)(param_1 + 0x14) & 0xffffff,uVar2);
    }
    if ((3 < DAT_00658f18) && (DAT_006596e4 < 0x32)) {
      FUN_005d7300();
    }
    _DAT_00659534 = param_3;
    _DAT_00659530 = param_2;
    _DAT_00659538 = param_4;
    _DAT_0065953c = param_5;
    DAT_00659794 = FUN_005d0ea0(DAT_006596ac);
    DAT_00659790 = FUN_005d0ea0(DAT_006596ac);
    if (DAT_006590ec < 3) {
      FUN_005f4ee0(DAT_006596bc,&local_4);
    }
    else {
      FUN_005f43c0(DAT_006596bc);
      FUN_005f4ee0(DAT_006596bc,&local_4);
      FUN_005f3b30(&local_4);
      for (iVar1 = DAT_006596bc; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
          iVar1 = *(int *)(iVar1 + 0x30)) {
        if ((*(uint *)(iVar1 + 0x50) & 0x201000) == 0) {
          FUN_005f3070(iVar1,0);
        }
      }
      iVar1 = FUN_005f46e0();
      if (iVar1 != 0) {
        local_4 = 1;
      }
    }
    FUN_005f3900(DAT_006596bc,&local_4);
    if ((DAT_00658f40 == 0) || (DAT_00659df8 != 0)) {
      DAT_00659d28 = DAT_00659d28 + 1;
      DAT_00659760 = 0;
      FUN_005f4020(DAT_006596bc);
      FUN_005f27d0(local_4,0);
    }
    FUN_005d0f70(&DAT_00659790);
    FUN_005d0f70(&DAT_00659794);
  }
  return;
}


