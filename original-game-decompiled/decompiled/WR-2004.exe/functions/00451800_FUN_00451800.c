
/* ==== FUN_00451800 @ 00451800 ==== 
 * signature: undefined FUN_00451800(void)
 * body: 00451800-00451868
 */

void __thiscall FUN_00451800(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_2;
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    param_2 = *(undefined4 *)(iVar1 + 0xc);
    FUN_00447bf0(1,*(undefined4 *)(iVar1 + 0x10),&param_2,iVar1 + 8,uVar2);
    *(undefined4 *)(iVar1 + 0xc) = param_2;
  }
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    param_2 = *(undefined4 *)(iVar1 + 0xc);
    FUN_00447bf0(0,*(undefined4 *)(iVar1 + 0x10),&param_2,iVar1 + 8,uVar2);
    *(undefined4 *)(iVar1 + 0xc) = param_2;
  }
  return;
}


