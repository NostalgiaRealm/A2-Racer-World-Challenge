
/* ==== FUN_00417410 @ 00417410 ==== 
 * signature: undefined FUN_00417410(void)
 * body: 00417410-004174d9
 */

void __fastcall FUN_00417410(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = thunk_FUN_004825b0();
  uVar2 = FUN_0051f37c(*(undefined4 *)(param_1 + 0x38),param_1 + 0x24);
  switch(uVar2) {
  case 0:
    *(undefined4 *)(iVar1 + 0x1110) = 0;
    *(undefined4 *)(iVar1 + 0x110c) = 0;
    return;
  case 1:
    *(undefined4 *)(iVar1 + 0x1110) = 1;
    *(undefined4 *)(iVar1 + 0x110c) = 0;
    return;
  case 2:
    *(undefined4 *)(iVar1 + 0x1110) = 0;
    *(undefined4 *)(iVar1 + 0x110c) = 1;
    return;
  case 3:
    *(undefined4 *)(iVar1 + 0x1110) = 3;
    *(undefined4 *)(iVar1 + 0x110c) = 1;
    return;
  case 4:
    FUN_0050f4d0();
    *(undefined4 *)(iVar1 + 0x1110) = 0;
    *(undefined4 *)(iVar1 + 0x110c) = 2;
    return;
  default:
    *(int *)(iVar1 + 0x1110) = param_1;
    *(int *)(iVar1 + 0x110c) = param_1;
    return;
  }
}


