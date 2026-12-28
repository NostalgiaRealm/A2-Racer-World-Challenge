
/* ==== FUN_00564e90 @ 00564e90 ==== 
 * signature: undefined FUN_00564e90(void)
 * body: 00564e90-00564edd
 */

undefined4 __fastcall FUN_00564e90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == -1) {
    uVar1 = FUN_00479ae0(0x80,*(undefined4 *)(param_1 + 8));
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


