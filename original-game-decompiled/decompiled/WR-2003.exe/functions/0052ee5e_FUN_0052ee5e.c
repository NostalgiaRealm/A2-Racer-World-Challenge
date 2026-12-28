
/* ==== FUN_0052ee5e @ 0052ee5e ==== 
 * signature: undefined FUN_0052ee5e(void)
 * body: 0052ee5e-0052ef4e
 */

void __fastcall FUN_0052ee5e(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_1 + 0x94) = 0;
  piVar2 = (int *)FUN_0053bcf0();
  uVar3 = (**(code **)(*piVar2 + 8))();
  *(undefined4 *)(param_1 + 0xa0) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0xa0);
  FUN_0053bd70(uVar3);
  FUN_0050b310(uVar3);
  FUN_0053bd70();
  uVar3 = FUN_0053d870();
  FUN_0053bd70(uVar3);
  uVar3 = FUN_00538740();
  FUN_0053bd70(uVar3);
  uVar3 = FUN_00538d80();
  piVar2 = (int *)FUN_0053bcf0(*(undefined4 *)(param_1 + 0xa0),uVar3);
  cVar1 = (**(code **)(*piVar2 + 0x14))();
  if (cVar1 == '\0') {
    FUN_00423dd0(*(undefined4 *)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = 0;
    FUN_0052ef8c();
  }
  else {
    FUN_0052f21e(0x137);
    *(undefined4 *)(param_1 + 0x90) = 0x1f;
  }
  return;
}


