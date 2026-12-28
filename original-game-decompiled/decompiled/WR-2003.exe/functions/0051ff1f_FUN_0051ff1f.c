
/* ==== FUN_0051ff1f @ 0051ff1f ==== 
 * signature: undefined FUN_0051ff1f(void)
 * body: 0051ff1f-0051ffa2
 */

undefined4 __thiscall FUN_0051ff1f(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0053d660();
  if (iVar1 == 0) {
    FUN_0053dbd0(0);
  }
  else {
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + -1;
    if (*(int *)(param_1 + 0x88) < 0) {
      iVar1 = FUN_0053d660();
      *(int *)(param_1 + 0x88) = iVar1 + -1;
    }
    uVar2 = FUN_0053d3f0(*(undefined4 *)(param_1 + 0x88));
    FUN_0053dec0(uVar2);
  }
  return param_2;
}


