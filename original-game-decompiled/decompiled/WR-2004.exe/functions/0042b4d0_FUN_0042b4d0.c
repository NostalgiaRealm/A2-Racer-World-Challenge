
/* ==== FUN_0042b4d0 @ 0042b4d0 ==== 
 * signature: undefined FUN_0042b4d0(void)
 * body: 0042b4d0-0042b4fe
 */

void __fastcall FUN_0042b4d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != param_1 + 0xc) {
    if (iVar1 != 0) {
      thunk_FUN_00479b20(iVar1);
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
  }
  *(undefined2 *)(param_1 + 6) = 0;
  return;
}


