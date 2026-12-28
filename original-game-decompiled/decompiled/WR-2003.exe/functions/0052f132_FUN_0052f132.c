
/* ==== FUN_0052f132 @ 0052f132 ==== 
 * signature: undefined FUN_0052f132(void)
 * body: 0052f132-0052f1bb
 */

void __fastcall FUN_0052f132(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *(undefined1 *)(param_1 + 0x94) = 0;
  FUN_0053bd70();
  uVar2 = FUN_0053d870();
  FUN_0053bd70(uVar2);
  uVar2 = FUN_00538740();
  FUN_0053bd70(uVar2);
  uVar2 = FUN_00538d80();
  piVar3 = (int *)FUN_0053bcf0(uVar2);
  cVar1 = (**(code **)(*piVar3 + 0x1c))();
  if (cVar1 == '\0') {
    FUN_0052f1f9();
  }
  else {
    FUN_0052f21e(0x388);
    *(undefined4 *)(param_1 + 0x90) = 0x2a;
  }
  return;
}


