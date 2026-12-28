
/* ==== FUN_004170b0 @ 004170b0 ==== 
 * signature: undefined FUN_004170b0(void)
 * body: 004170b0-00417179
 */

void __fastcall FUN_004170b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = thunk_FUN_00480530();
  uVar2 = FUN_0051a6f9(*(undefined4 *)(param_1 + 0x38),param_1 + 0x24);
  switch(uVar2) {
  case 0:
    *(undefined4 *)(iVar1 + 0xff0) = 0;
    *(undefined4 *)(iVar1 + 0xfec) = 0;
    return;
  case 1:
    *(undefined4 *)(iVar1 + 0xff0) = 1;
    *(undefined4 *)(iVar1 + 0xfec) = 0;
    return;
  case 2:
    *(undefined4 *)(iVar1 + 0xff0) = 0;
    *(undefined4 *)(iVar1 + 0xfec) = 1;
    return;
  case 3:
    *(undefined4 *)(iVar1 + 0xff0) = 3;
    *(undefined4 *)(iVar1 + 0xfec) = 1;
    return;
  case 4:
    FUN_0050a870();
    *(undefined4 *)(iVar1 + 0xff0) = 0;
    *(undefined4 *)(iVar1 + 0xfec) = 2;
    return;
  default:
    *(int *)(iVar1 + 0xff0) = param_1;
    *(int *)(iVar1 + 0xfec) = param_1;
    return;
  }
}


