
/* ==== FUN_0053a560 @ 0053a560 ==== 
 * signature: undefined FUN_0053a560(void)
 * body: 0053a560-0053a609
 */

void __thiscall FUN_0053a560(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00477bd0(s_playerstart_00636e0c);
  uVar3 = FUN_00478e30(s_startorder_00636e00,1);
  *param_1 = uVar3;
  uVar3 = FUN_00478850(&stack0x00000008,s_carname_00636df0,s_default_racer_0063f2b8);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  if (*(short *)(param_1[1] + 2) == 0) {
    FUN_00475f00(s_default_racer_0063f2b8);
  }
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  puVar1 = (undefined4 *)param_1[2];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar1)(1);
  }
  param_1[2] = param_2;
  param_1[3] = 0;
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


