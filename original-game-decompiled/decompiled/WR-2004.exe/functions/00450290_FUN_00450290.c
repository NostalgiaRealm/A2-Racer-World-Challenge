
/* ==== FUN_00450290 @ 00450290 ==== 
 * signature: undefined FUN_00450290(void)
 * body: 00450290-004502c7
 */

void __thiscall FUN_00450290(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 0xc);
    FUN_00447bf0(1,*(undefined4 *)(iVar1 + 0x10),&local_4,iVar1 + 8,param_2);
    *(undefined4 *)(iVar1 + 0xc) = local_4;
  }
  return;
}


