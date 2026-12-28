
/* ==== FUN_00413870 @ 00413870 ==== 
 * signature: undefined FUN_00413870(void)
 * body: 00413870-0041390d
 */

void __fastcall FUN_00413870(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0047bbc0(0x18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0046ca30(param_1,FUN_0041cab0,0);
  }
  FUN_0046cb20(uVar2);
  iVar1 = FUN_0047bbc0(0x18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0046ca30(param_1,FUN_0041cac0,0);
  }
  FUN_0046cb20(uVar2);
  iVar1 = FUN_0047bbc0(0x18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0046ca30(param_1,FUN_0041cad0,0);
  }
  FUN_0046cb20(uVar2);
  (**(code **)(*param_1 + 0x94))(1);
  return;
}


