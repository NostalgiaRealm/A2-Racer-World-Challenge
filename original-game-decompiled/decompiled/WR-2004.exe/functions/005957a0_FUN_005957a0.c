
/* ==== FUN_005957a0 @ 005957a0 ==== 
 * signature: undefined FUN_005957a0(void)
 * body: 005957a0-005957bd
 */

undefined4 __fastcall FUN_005957a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  *(int *)(param_1 + 0x74) = iVar1 + 1;
  iVar1 = *(int *)(*(int *)(param_1 + 0x68) + iVar1 * 4);
  if (iVar1 == -1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar1 * 4);
}


