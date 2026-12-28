
/* ==== FUN_0044c070 @ 0044c070 ==== 
 * signature: undefined FUN_0044c070(void)
 * body: 0044c070-0044c0a7
 */

void __thiscall FUN_0044c070(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 0xc);
    FUN_004492f0(0,*(undefined4 *)(iVar1 + 0x10),&local_4,iVar1 + 8,param_2);
    *(undefined4 *)(iVar1 + 0xc) = local_4;
  }
  return;
}


