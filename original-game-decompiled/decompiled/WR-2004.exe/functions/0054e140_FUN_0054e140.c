
/* ==== FUN_0054e140 @ 0054e140 ==== 
 * signature: undefined FUN_0054e140(void)
 * body: 0054e140-0054e1b4
 */

void __thiscall FUN_0054e140(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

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
    uVar1 = FUN_00404680(uVar4,param_2);
    uVar3 = extraout_ECX;
    FUN_004bf0d0(uVar1);
    FUN_0049d300(uVar3,uVar4,uVar2);
    uVar3 = param_2;
    uVar2 = FUN_00404680(param_2);
    uVar4 = extraout_ECX_00;
    FUN_004bf0d0(uVar2);
    FUN_0049d350(uVar4,uVar3);
    uVar3 = param_2;
    uVar2 = FUN_00404680(param_2);
    uVar4 = extraout_ECX_01;
    FUN_004bf0d0(uVar2);
    FUN_0049d3a0(uVar4,uVar3);
    FUN_0054db30(param_2,0,param_4);
  }
  return;
}


