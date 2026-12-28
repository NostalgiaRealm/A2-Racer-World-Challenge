
/* ==== FUN_00538d80 @ 00538d80 ==== 
 * signature: undefined FUN_00538d80(void)
 * body: 00538d80-00538e18
 */

void __thiscall FUN_00538d80(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_005390d0();
  cVar1 = FUN_00539360(iVar2 + 1);
  if (cVar1 != '\0') {
    iVar2 = FUN_005390d0();
    uVar3 = FUN_005393d0(iVar2 + 1);
    FUN_00539440(uVar3);
  }
  iVar2 = FUN_005390d0();
  iVar2 = FUN_005383a0(0xc,iVar2 * 0xc + *param_1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00539060(param_2);
  }
  iVar2 = FUN_005390d0(uVar3);
  FUN_00539130(iVar2 + 1);
  return;
}


