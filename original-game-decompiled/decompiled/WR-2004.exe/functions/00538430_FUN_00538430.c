
/* ==== FUN_00538430 @ 00538430 ==== 
 * signature: undefined FUN_00538430(void)
 * body: 00538430-005384a7
 */

void __thiscall FUN_00538430(int *param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005390d0();
  FUN_00539170(*param_1,*param_1 + iVar1 * 4);
  if (param_2 == '\0') {
    FUN_00539130(0);
  }
  else {
    uVar2 = FUN_005390f0();
    FUN_005392c0(*param_1,uVar2);
    FUN_00539130(0);
    FUN_00539110(0);
    *param_1 = 0;
  }
  return;
}


