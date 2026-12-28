
/* ==== FUN_005391a0 @ 005391a0 ==== 
 * signature: undefined FUN_005391a0(void)
 * body: 005391a0-00539217
 */

void __thiscall FUN_005391a0(int *param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005390d0();
  FUN_00539740(*param_1,*param_1 + iVar1 * 4);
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


