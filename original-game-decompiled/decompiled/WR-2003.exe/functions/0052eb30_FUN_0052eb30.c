
/* ==== FUN_0052eb30 @ 0052eb30 ==== 
 * signature: undefined FUN_0052eb30(void)
 * body: 0052eb30-0052ebf0
 */

void __fastcall FUN_0052eb30(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_004a8a90(0);
  FUN_004fbe10(uVar2);
  piVar3 = (int *)FUN_0053d5f0();
  uVar1 = (**(code **)(*piVar3 + 0x38))();
  *(undefined1 *)(param_1 + 0xa8) = uVar1;
  piVar3 = (int *)FUN_0053bcf0();
  uVar4 = (**(code **)(*piVar3 + 8))();
  uVar2 = uVar4;
  FUN_0053bd70(uVar4);
  FUN_0050b310(uVar2);
  piVar3 = (int *)FUN_0053bcf0(uVar4,param_1 + 0xa4);
  (**(code **)(*piVar3 + 0xc))();
  FUN_00423dd0(uVar4);
  *(undefined4 *)(param_1 + 0x90) = 0;
  return;
}


