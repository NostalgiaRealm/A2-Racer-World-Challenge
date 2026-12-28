
/* ==== FUN_005293ff @ 005293ff ==== 
 * signature: undefined FUN_005293ff(void)
 * body: 005293ff-0052950e
 */

void __fastcall FUN_005293ff(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0xa8) == '\0') {
    FUN_00534be0();
    uVar2 = FUN_00537f40();
    FUN_00534be0(uVar2);
    uVar2 = FUN_00533ac0();
    FUN_00534be0(uVar2);
    uVar2 = FUN_00534050();
    piVar3 = (int *)FUN_00533250(uVar2);
    cVar1 = (**(code **)(*piVar3 + 0x10))();
    if (cVar1 == '\0') {
      FUN_0052a18c();
    }
    else {
      FUN_0052a1e1();
    }
  }
  else {
    FUN_00534be0();
    uVar2 = FUN_00537f40();
    FUN_00534be0(uVar2);
    uVar2 = FUN_00533ac0();
    FUN_00534be0(uVar2);
    uVar2 = FUN_00534050();
    piVar3 = (int *)FUN_00533250(uVar2);
    cVar1 = (**(code **)(*piVar3 + 0x10))();
    if (cVar1 == '\0') {
      FUN_00533250(uVar2);
      iVar4 = FUN_00533ac0();
      if (iVar4 == -8) {
        FUN_0052a112();
      }
      else {
        FUN_0052a098();
      }
    }
    else {
      FUN_0052a098();
    }
  }
  return;
}


