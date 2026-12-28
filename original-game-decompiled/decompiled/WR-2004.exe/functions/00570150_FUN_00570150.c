
/* ==== FUN_00570150 @ 00570150 ==== 
 * signature: undefined FUN_00570150(void)
 * body: 00570150-00570169
 */

undefined4 __fastcall FUN_00570150(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = *(int *)(param_1 + 0xc) + -1;
    *(int *)(param_1 + 0xc) = iVar1;
    return **(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + 0x10) + iVar1 * 4);
  }
  return 0;
}


