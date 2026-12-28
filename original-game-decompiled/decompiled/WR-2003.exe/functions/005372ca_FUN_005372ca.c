
/* ==== FUN_005372ca @ 005372ca ==== 
 * signature: undefined FUN_005372ca(void)
 * body: 005372ca-0053744d
 */

void __fastcall FUN_005372ca(int *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar5;
  undefined4 uVar6;
  undefined1 local_18 [4];
  uint local_14;
  undefined1 local_c [4];
  uint local_8;
  
  FUN_0051c795();
  FUN_00538f00(local_c);
  uVar1 = FUN_0053d4b0();
  local_8 = CONCAT31(local_8._1_3_,uVar1);
  FUN_0053dbb0();
  if ((local_8 & 0xff) == 0) {
    if ((char)param_1[0x31] != '\0') {
      FUN_00538f00(local_18);
      piVar4 = (int *)FUN_0053d5f0();
      uVar1 = (**(code **)(*piVar4 + 4))();
      local_14 = CONCAT31(local_14._1_3_,uVar1);
      FUN_0053dbb0();
      if ((local_14 & 0xff) != 0) {
        uVar5 = (uint)*(byte *)((int)param_1 + 0xc5);
        FUN_00538e10(uVar5);
        FUN_0053bd10(uVar5);
        *(undefined1 *)(param_1 + 0x31) = 0;
        uVar6 = extraout_ECX_00;
        FUN_0053dbd0(0);
        FUN_005049d0(uVar6);
        FUN_00538e10();
        iVar3 = FUN_0053d1b0();
        param_1[0x30] = iVar3;
        (**(code **)(*param_1 + 0x3c))();
        (**(code **)(*param_1 + 0x30))();
      }
    }
  }
  else if ((char)param_1[0x31] == '\0') {
    FUN_00537832();
    FUN_00538e10();
    iVar3 = FUN_0053d1b0();
    if (param_1[0x30] != iVar3) {
      FUN_00538e10();
      iVar3 = FUN_0053d1b0();
      param_1[0x30] = iVar3;
      (**(code **)(*param_1 + 0x3c))();
    }
  }
  else {
    uVar2 = FUN_004e1fc0();
    uVar6 = extraout_ECX;
    FUN_0053dbd0(uVar2);
    FUN_005049d0(uVar6);
    FUN_00538e10();
    uVar1 = FUN_0053bd50();
    *(undefined1 *)((int)param_1 + 0xc5) = uVar1;
  }
  return;
}


