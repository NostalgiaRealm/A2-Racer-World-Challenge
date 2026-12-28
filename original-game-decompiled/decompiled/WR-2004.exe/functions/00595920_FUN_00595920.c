
/* ==== FUN_00595920 @ 00595920 ==== 
 * signature: undefined FUN_00595920(void)
 * body: 00595920-00595935
 */

undefined4 __fastcall FUN_00595920(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x84);
  *(int *)(param_1 + 0x84) = iVar1 + 1;
  return *(undefined4 *)(*(int *)(param_1 + 0x78) + iVar1 * 4);
}


