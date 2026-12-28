
/* ==== FUN_0044a8b0 @ 0044a8b0 ==== 
 * signature: undefined FUN_0044a8b0(void)
 * body: 0044a8b0-0044a8e7
 */

void __thiscall FUN_0044a8b0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 0xc);
    FUN_00447bf0(0,*(undefined4 *)(iVar1 + 0x10),&local_4,iVar1 + 8,param_2);
    *(undefined4 *)(iVar1 + 0xc) = local_4;
  }
  return;
}


