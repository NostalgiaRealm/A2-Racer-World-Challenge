
/* ==== FUN_0042c070 @ 0042c070 ==== 
 * signature: undefined FUN_0042c070(void)
 * body: 0042c070-0042c0e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042c070(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0043e7b0(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x98),
                       *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x98));
  if (iVar1 == 0) {
    _DAT_00000000 = 0;
  }
  FUN_0043e6e0(param_1);
  iVar2 = FUN_0043e6a0();
  if (iVar2 == 0) {
    FUN_0043e760(iVar1);
    if (iVar1 != 0) {
      FUN_0043f100();
      thunk_FUN_00479b20(iVar1);
    }
    return 1;
  }
  return 0;
}


