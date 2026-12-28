
/* ==== FUN_0046c560 @ 0046c560 ==== 
 * signature: undefined FUN_0046c560(void)
 * body: 0046c560-0046c60f
 */

undefined4 * __thiscall FUN_0046c560(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_0049d650(param_2,param_3);
  param_1[0x22] = 0;
  *param_1 = &PTR_FUN_0060a134;
  iVar3 = thunk_FUN_00479a60(0x2c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0045d730();
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar2 = (undefined4 *)param_1[0x22];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0x22] = iVar3;
  FUN_00481ad0();
  FUN_00475cf0();
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *param_1 = &PTR_FUN_0060b3f4;
  return param_1;
}


