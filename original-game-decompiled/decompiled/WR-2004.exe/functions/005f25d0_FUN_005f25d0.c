
/* ==== FUN_005f25d0 @ 005f25d0 ==== 
 * signature: undefined FUN_005f25d0(void)
 * body: 005f25d0-005f27ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f25d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_4;
  
  local_4 = 0;
  if ((DAT_0065906c != 0) || (DAT_00658f18 != 0)) {
    FUN_005e2460(0,0);
    FUN_005e3a10(DAT_0065969c);
    if (DAT_00659030 != 0) {
      FUN_005e1390(DAT_0065969c,s_reason_00652ccc);
    }
    FUN_004238b0(s__s_with__C__2g__and__A__2g__00652cac,param_1,param_2,param_3,param_4,param_5);
  }
  if (1 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_postmerge__postmerge__test_vn_00652c7c,param_6);
  }
  _DAT_00659534 = param_3;
  _DAT_00659530 = param_2;
  _DAT_00659538 = param_4;
  _DAT_0065953c = param_5;
  DAT_00659760 = 1;
  DAT_00659794 = FUN_005d0ea0(DAT_006596ac);
  DAT_00659790 = FUN_005d0ea0(DAT_006596ac);
  if (DAT_006596c0 != DAT_006596b0) {
    DAT_00659740 = 1;
    DAT_006596bc = DAT_006596b0;
    DAT_006596c0 = DAT_006596b0;
    for (iVar2 = DAT_006596b0;
        (DAT_006596e0 = DAT_006596d8, piVar3 = DAT_006596d8, iVar2 != 0 &&
        (*(int *)(iVar2 + 0x30) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
      uVar1 = *(uint *)(iVar2 + 0x50);
      *(uint *)(iVar2 + 0x50) = uVar1 | 0x200;
      if ((uVar1 & 0x1000) == 0) {
        *(uint *)(iVar2 + 0x50) = uVar1 | 0x10000200;
      }
      _DAT_00659d20 = _DAT_00659d20 + 1;
    }
    while ((piVar3 != (int *)0x0 && ((int *)*piVar3 != (int *)0x0))) {
      piVar3[5] = piVar3[5] | 0x10000000;
      piVar3 = (int *)*piVar3;
    }
    piVar3 = DAT_006596d8;
    if (DAT_00659510 != 0) {
      while ((piVar3 != (int *)0x0 && ((int *)*piVar3 != (int *)0x0))) {
        piVar3[5] = piVar3[5] | 0x4000000;
        piVar3 = (int *)*piVar3;
      }
      if ((DAT_00658f40 != 0) && (DAT_006590ec < 6)) {
        FUN_005f6a10();
      }
    }
    if ((DAT_00658f88 == 0) && (DAT_00658f40 == 0)) {
      FUN_005f3900(DAT_006596bc,&local_4);
    }
  }
  FUN_005f4020(DAT_006596bc);
  FUN_005f27d0(0,param_6);
  FUN_005d0f70(&DAT_00659790);
  FUN_005d0f70(&DAT_00659794);
  return;
}


