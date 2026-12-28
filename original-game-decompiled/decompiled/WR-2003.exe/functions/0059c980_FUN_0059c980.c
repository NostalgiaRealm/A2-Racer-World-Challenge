
/* ==== FUN_0059c980 @ 0059c980 ==== 
 * signature: undefined FUN_0059c980(void)
 * body: 0059c980-0059c995
 */

undefined4 __fastcall FUN_0059c980(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x84);
  *(int *)(param_1 + 0x84) = iVar1 + 1;
  return *(undefined4 *)(*(int *)(param_1 + 0x78) + iVar1 * 4);
}


