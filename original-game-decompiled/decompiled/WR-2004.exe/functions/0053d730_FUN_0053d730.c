
/* ==== FUN_0053d730 @ 0053d730 ==== 
 * signature: undefined FUN_0053d730(void)
 * body: 0053d730-0053d76f
 */

undefined4 __thiscall FUN_0053d730(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  
  iVar1 = thunk_FUN_00479a60(0xc4);
  if (iVar1 != 0) {
    uVar2 = extraout_ECX;
    FUN_00475e60(param_1 + 0x34);
    uVar2 = FUN_0053d770(param_2,param_1,*(undefined4 *)(param_1 + 0x30),uVar2);
    return uVar2;
  }
  return 0;
}


