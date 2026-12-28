
/* ==== FUN_00433100 @ 00433100 ==== 
 * signature: undefined FUN_00433100(void)
 * body: 00433100-0043314e
 */

void __thiscall FUN_00433100(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    FUN_0043b010();
    thunk_FUN_00479b20(iVar1);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar1 = thunk_FUN_00479a60(0x40);
  if (iVar1 != 0) {
    uVar2 = FUN_0043b3b0(param_1,param_2);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
    return;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


