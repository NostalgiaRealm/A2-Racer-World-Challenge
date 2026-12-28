
/* ==== FUN_00538940 @ 00538940 ==== 
 * signature: undefined FUN_00538940(void)
 * body: 00538940-005389d8
 */

void __thiscall FUN_00538940(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_005390d0();
  cVar1 = FUN_00539360(iVar2 + 1);
  if (cVar1 != '\0') {
    iVar2 = FUN_005390d0();
    uVar3 = FUN_005393d0(iVar2 + 1);
    FUN_005392e0(uVar3);
  }
  iVar2 = FUN_005390d0();
  iVar2 = FUN_005383a0(4,*param_1 + iVar2 * 4);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005388e0(param_2);
  }
  iVar2 = FUN_005390d0(uVar3);
  FUN_00539130(iVar2 + 1);
  return;
}


