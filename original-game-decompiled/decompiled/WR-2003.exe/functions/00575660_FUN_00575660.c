
/* ==== FUN_00575660 @ 00575660 ==== 
 * signature: undefined FUN_00575660(void)
 * body: 00575660-00575679
 */

undefined4 __fastcall FUN_00575660(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = *(int *)(param_1 + 0xc) + -1;
    *(int *)(param_1 + 0xc) = iVar1;
    return **(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + 0x10) + iVar1 * 4);
  }
  return 0;
}


