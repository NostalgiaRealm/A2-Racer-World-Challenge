
/* ==== FUN_004259f0 @ 004259f0 ==== 
 * signature: undefined FUN_004259f0(void)
 * body: 004259f0-00425a36
 */

undefined4 FUN_004259f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = thunk_FUN_00479a60(0xa8);
  if (iVar1 != 0) {
    uVar2 = FUN_0042ad90(param_1,param_2,param_3,param_4);
    uVar2 = FUN_0042ace0(uVar2,param_1,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}


