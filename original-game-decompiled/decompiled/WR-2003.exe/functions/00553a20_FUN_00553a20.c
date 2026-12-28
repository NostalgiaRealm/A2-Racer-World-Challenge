
/* ==== FUN_00553a20 @ 00553a20 ==== 
 * signature: undefined FUN_00553a20(void)
 * body: 00553a20-00553a94
 */

void __thiscall FUN_00553a20(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_3 == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    uVar2 = param_2;
    uVar1 = FUN_00404790(uVar4,param_2);
    uVar3 = extraout_ECX;
    FUN_004fbce0(uVar1);
    FUN_0049f9b0(uVar3,uVar4,uVar2);
    uVar3 = param_2;
    uVar2 = FUN_00404790(param_2);
    uVar4 = extraout_ECX_00;
    FUN_004fbce0(uVar2);
    FUN_0049fa10(uVar4,uVar3);
    uVar3 = param_2;
    uVar2 = FUN_00404790(param_2);
    uVar4 = extraout_ECX_01;
    FUN_004fbce0(uVar2);
    FUN_0049fa60(uVar4,uVar3);
    FUN_005533f0(param_2,0,param_4);
  }
  return;
}


