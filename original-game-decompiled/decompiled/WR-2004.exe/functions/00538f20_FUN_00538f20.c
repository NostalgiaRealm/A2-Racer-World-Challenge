
/* ==== FUN_00538f20 @ 00538f20 ==== 
 * signature: undefined FUN_00538f20(void)
 * body: 00538f20-00538f97
 */

void __thiscall FUN_00538f20(int *param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005390d0();
  FUN_00539510(*param_1,*param_1 + iVar1 * 8);
  if (param_2 == '\0') {
    FUN_00539130(0);
  }
  else {
    uVar2 = FUN_005390f0();
    FUN_005394f0(*param_1,uVar2);
    FUN_00539130(0);
    FUN_00539110(0);
    *param_1 = 0;
  }
  return;
}


