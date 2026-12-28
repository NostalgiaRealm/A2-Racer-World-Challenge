
/* ==== thunk_FUN_00424740 @ 00443000 ==== 
 * signature: undefined thunk_FUN_00424740(void)
 * body: 00443000-00443004
 * thunk to: FUN_00424740
 */

void __fastcall thunk_FUN_00424740(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if ((iVar1 != *(int *)(param_1 + 0x10)) && (iVar1 != 0)) {
    thunk_FUN_00479b20(iVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


