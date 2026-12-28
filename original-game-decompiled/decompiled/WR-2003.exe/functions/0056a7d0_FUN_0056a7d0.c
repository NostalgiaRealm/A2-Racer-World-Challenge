
/* ==== FUN_0056a7d0 @ 0056a7d0 ==== 
 * signature: undefined FUN_0056a7d0(void)
 * body: 0056a7d0-0056a81d
 */

undefined4 __fastcall FUN_0056a7d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == -1) {
    uVar1 = FUN_0047bc40(0x80,*(undefined4 *)(param_1 + 8));
    return uVar1;
  }
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x14) * 4);
  iVar2 = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x14) = iVar2;
  if (iVar2 == *(int *)(param_1 + 0x10)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x18)) {
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return uVar1;
}


