
/* ==== FUN_00425750 @ 00425750 ==== 
 * signature: undefined FUN_00425750(void)
 * body: 00425750-004257a0
 */

undefined4 __thiscall FUN_00425750(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_2 + 0x10) == 0) {
    iVar1 = thunk_FUN_00479a60(0x78);
    if (iVar1 != 0) {
      uVar2 = FUN_00433aa0(param_1,param_2);
      return uVar2;
    }
  }
  else {
    iVar1 = thunk_FUN_00479a60(0x80);
    if (iVar1 != 0) {
      uVar2 = FUN_00433b70(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}


