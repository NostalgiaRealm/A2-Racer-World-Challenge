
/* ==== FUN_00487fd0 @ 00487fd0 ==== 
 * signature: undefined FUN_00487fd0(void)
 * body: 00487fd0-00488024
 */

void __thiscall FUN_00487fd0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0056bf90(0,1);
    FUN_0056c210();
    FUN_0056c5a0();
    FUN_004825b0(param_2);
    uVar1 = FUN_004a1e70();
    uVar2 = extraout_ECX;
    FUN_004fbce0(uVar1);
    uVar1 = extraout_ECX_00;
    FUN_0050fda0(param_1 + 8);
    FUN_00483c80(uVar1,uVar2,param_2);
  }
  return;
}


