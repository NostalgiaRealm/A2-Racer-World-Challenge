
/* ==== FUN_00538af0 @ 00538af0 ==== 
 * signature: undefined FUN_00538af0(void)
 * body: 00538af0-00538b89
 */

void __thiscall FUN_00538af0(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_005390d0();
  cVar1 = FUN_00539360(iVar2 + 1);
  if (cVar1 != '\0') {
    iVar2 = FUN_005390d0();
    uVar3 = FUN_005393d0(iVar2 + 1);
    FUN_00539240(uVar3);
  }
  iVar2 = FUN_005390d0();
  puVar4 = (undefined4 *)FUN_005383a0(4,*param_1 + iVar2 * 4);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = *param_2;
  }
  iVar2 = FUN_005390d0(puVar4);
  FUN_00539130(iVar2 + 1);
  return;
}


