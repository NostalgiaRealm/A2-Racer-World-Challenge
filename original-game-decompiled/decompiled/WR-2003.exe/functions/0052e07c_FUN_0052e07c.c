
/* ==== FUN_0052e07c @ 0052e07c ==== 
 * signature: undefined FUN_0052e07c(void)
 * body: 0052e07c-0052e18b
 */

void __fastcall FUN_0052e07c(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0xa8) == '\0') {
    FUN_0053bd70();
    uVar2 = FUN_0053d870();
    FUN_0053bd70(uVar2);
    uVar2 = FUN_00538740();
    FUN_0053bd70(uVar2);
    uVar2 = FUN_00538d80();
    piVar3 = (int *)FUN_0053bcf0(uVar2);
    cVar1 = (**(code **)(*piVar3 + 0x10))();
    if (cVar1 == '\0') {
      FUN_0052ee09();
    }
    else {
      FUN_0052ee5e();
    }
  }
  else {
    FUN_0053bd70();
    uVar2 = FUN_0053d870();
    FUN_0053bd70(uVar2);
    uVar2 = FUN_00538740();
    FUN_0053bd70(uVar2);
    uVar2 = FUN_00538d80();
    piVar3 = (int *)FUN_0053bcf0(uVar2);
    cVar1 = (**(code **)(*piVar3 + 0x10))();
    if (cVar1 == '\0') {
      FUN_0053bcf0(uVar2);
      iVar4 = FUN_00538740();
      if (iVar4 == -8) {
        FUN_0052ed8f();
      }
      else {
        FUN_0052ed15();
      }
    }
    else {
      FUN_0052ed15();
    }
  }
  return;
}


