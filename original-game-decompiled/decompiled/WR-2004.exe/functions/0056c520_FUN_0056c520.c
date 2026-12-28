
/* ==== FUN_0056c520 @ 0056c520 ==== 
 * signature: undefined FUN_0056c520(void)
 * body: 0056c520-0056c691
 */

void __fastcall FUN_0056c520(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if (DAT_00658cbc != 0) {
    iVar1 = DAT_0065a5d8;
    if (DAT_0065a5d8 == 0) {
      iVar1 = FUN_005faad0();
    }
    FUN_0056c6a0();
    DAT_00631c90 = DAT_00631c90 + 1;
    (&DAT_006564e8)[DAT_00631c90] = iVar1;
    DAT_00658cb4 = DAT_00658cb4 + 1;
    DAT_00658cb8 = DAT_00658cb8 + 1;
    iVar1 = thunk_FUN_00479a60(0x10);
    if (iVar1 == 0) {
      DAT_00658ccc = (undefined4 *)0x0;
    }
    else {
      DAT_00658ccc = (undefined4 *)FUN_005b0e10(0x25);
    }
    piVar2 = (int *)(**(code **)(*param_1 + 8))();
    (**(code **)(*param_1 + 0x24))();
    if (DAT_00658ccc != (undefined4 *)0x0) {
      (**(code **)*DAT_00658ccc)(1);
    }
    DAT_00658cb4 = DAT_00658cb4 + -1;
    DAT_00658cb8 = DAT_00658cb8 + -1;
    DAT_00658ccc = (undefined4 *)0x0;
    if (DAT_0065a5d8 == 0) {
      FUN_005faad0();
    }
    FUN_0056c6a0();
    DAT_00631c90 = DAT_00631c90 + -1;
    piVar2[0x95] = (int)param_1;
    FUN_0041b2e0(param_1[0x6d]);
    FUN_0041b2e0(param_1[0x60]);
    iVar1 = *piVar2;
    piVar4 = param_1 + 0x18;
    piVar5 = piVar2 + 0xb;
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    (**(code **)(iVar1 + 0x60))(0xbf800000,1);
    piVar2[1] = piVar2[1] + 1;
    FUN_0056c6c0(param_1);
    iVar1 = DAT_0065a5d8;
    if (DAT_0065a5d8 == 0) {
      iVar1 = FUN_005faad0();
    }
    DAT_00631c90 = DAT_00631c90 + 1;
    (&DAT_006564e8)[DAT_00631c90] = iVar1;
    piVar4 = piVar2 + 1;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      (**(code **)*piVar2)(1);
    }
    DAT_00631c90 = DAT_00631c90 + -1;
    return;
  }
  FUN_0056c6c0(param_1);
  return;
}


