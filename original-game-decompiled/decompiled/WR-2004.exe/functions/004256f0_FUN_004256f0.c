
/* ==== FUN_004256f0 @ 004256f0 ==== 
 * signature: undefined FUN_004256f0(void)
 * body: 004256f0-0042574a
 */

undefined4 __thiscall FUN_004256f0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_2 + 0x10) == 0) && (*(int *)(param_2 + 0x18) == 0)) {
    iVar1 = thunk_FUN_00479a60(0x94);
    if (iVar1 != 0) {
      uVar2 = FUN_00433d60(param_1,param_2);
      return uVar2;
    }
  }
  else {
    iVar1 = thunk_FUN_00479a60(0xa0);
    if (iVar1 != 0) {
      uVar2 = FUN_00433ec0(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}


