
/* ==== FUN_0059c800 @ 0059c800 ==== 
 * signature: undefined FUN_0059c800(void)
 * body: 0059c800-0059c81d
 */

undefined4 __fastcall FUN_0059c800(int param_1)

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


