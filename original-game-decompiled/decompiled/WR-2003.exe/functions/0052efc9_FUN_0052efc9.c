
/* ==== FUN_0052efc9 @ 0052efc9 ==== 
 * signature: undefined FUN_0052efc9(void)
 * body: 0052efc9-0052f092
 */

void __fastcall FUN_0052efc9(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  *(undefined1 *)(param_1 + 0x94) = 0;
  FUN_0053bd70();
  uVar1 = FUN_0053d870();
  FUN_0053bd70(uVar1);
  uVar1 = FUN_00538740();
  FUN_0053bd70(uVar1);
  uVar1 = FUN_00538d80();
  piVar2 = (int *)FUN_0053bcf0(uVar1);
  uVar3 = (**(code **)(*piVar2 + 0x18))();
  *(undefined4 *)(param_1 + 0xa0) = uVar3;
  if (*(int *)(param_1 + 0xa0) == 0) {
    FUN_0053bcf0(uVar1);
    iVar4 = FUN_00538740();
    if (iVar4 == -8) {
      if (*(int *)(param_1 + 0x98) == 1) {
        FUN_0052ed6a();
      }
      else {
        FUN_0052ed8f();
      }
    }
    else {
      FUN_0052f0d0();
    }
  }
  else {
    FUN_0052f21e(0x197);
    *(undefined4 *)(param_1 + 0x90) = 0x24;
  }
  return;
}


