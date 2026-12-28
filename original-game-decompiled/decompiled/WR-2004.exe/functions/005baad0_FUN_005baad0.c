
/* ==== FUN_005baad0 @ 005baad0 ==== 
 * signature: undefined FUN_005baad0(void)
 * body: 005baad0-005bab0c
 */

undefined4 __thiscall FUN_005baad0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x20);
  while( true ) {
    if (iVar1 == 0) {
      iVar1 = thunk_FUN_00479a60(0xac);
      if (iVar1 != 0) {
        FUN_005bdc00(param_2,param_1);
      }
      return 1;
    }
    if (*(int *)(iVar1 + 0xc) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return 1;
}


