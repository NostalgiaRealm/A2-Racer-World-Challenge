
/* ==== FUN_00538c60 @ 00538c60 ==== 
 * signature: undefined FUN_00538c60(void)
 * body: 00538c60-00538cf8
 */

void __thiscall FUN_00538c60(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_005390d0();
  cVar1 = FUN_00539360(iVar2 + 1);
  if (cVar1 != '\0') {
    iVar2 = FUN_005390d0();
    uVar3 = FUN_0050ae50(iVar2 + 1);
    FUN_0041bba0(uVar3);
  }
  iVar2 = FUN_005390d0();
  iVar2 = FUN_005383a0(4,*param_1 + iVar2 * 4);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_004bf620(param_2);
  }
  iVar2 = FUN_005390d0(uVar3);
  FUN_00539130(iVar2 + 1);
  return;
}


