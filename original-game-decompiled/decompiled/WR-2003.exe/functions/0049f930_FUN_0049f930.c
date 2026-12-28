
/* ==== FUN_0049f930 @ 0049f930 ==== 
 * signature: undefined FUN_0049f930(void)
 * body: 0049f930-0049f99d
 */

void __thiscall FUN_0049f930(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puStack_4;
  
  FUN_0047be70();
  FUN_0047beb0();
  iVar1 = *param_1;
  uVar2 = extraout_ECX;
  uVar3 = param_3;
  FUN_0050fda0(&param_2);
  (**(code **)(iVar1 + 4))(uVar2,uVar3);
  FUN_0047beb0();
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  if (((puStack_4 != (undefined4 *)0x0) &&
      (iVar1 = puStack_4[1], puStack_4[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (puStack_4 != (undefined4 *)0x0)) {
    (**(code **)*puStack_4)(1);
  }
  return;
}


