
/* ==== FUN_0052a4b5 @ 0052a4b5 ==== 
 * signature: undefined FUN_0052a4b5(void)
 * body: 0052a4b5-0052a53e
 */

void __fastcall FUN_0052a4b5(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *(undefined1 *)(param_1 + 0x94) = 0;
  FUN_00534be0();
  uVar2 = FUN_00537f40();
  FUN_00534be0(uVar2);
  uVar2 = FUN_00533ac0();
  FUN_00534be0(uVar2);
  uVar2 = FUN_00534050();
  piVar3 = (int *)FUN_00533250(uVar2);
  cVar1 = (**(code **)(*piVar3 + 0x1c))();
  if (cVar1 == '\0') {
    FUN_0052a57c();
  }
  else {
    FUN_0052a5a1(0x388);
    *(undefined4 *)(param_1 + 0x90) = 0x2a;
  }
  return;
}


