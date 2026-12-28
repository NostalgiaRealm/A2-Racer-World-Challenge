
/* ==== FUN_004155d0 @ 004155d0 ==== 
 * signature: undefined FUN_004155d0(void)
 * body: 004155d0-004156cc
 */

void __thiscall FUN_004155d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x24);
    *(undefined1 *)(iVar1 + 0x48) = 0;
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x40) = 1;
    }
    iVar1 = FUN_0047bbc0(0x20);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00504b30(0);
    }
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
  }
  else {
    if (param_2 != 1) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x24);
    *(undefined1 *)(iVar1 + 0x48) = 1;
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x40) = 0;
    }
    *(undefined1 *)(param_1 + 0x2c) =
         *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x10) + 0x40);
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x24) + 0x10) + 0x40) = 0;
    thunk_FUN_004825b0();
    FUN_00499930();
    FUN_004156d0();
    if (*(int *)(param_1 + 0x28) == 0) {
      iVar1 = FUN_0047bbc0(0xfc);
      if (iVar1 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00525b27(1);
      }
      iVar1 = 0;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        FUN_005049d0(iVar2);
        return;
      }
    }
    else {
      iVar2 = FUN_004e1fc0(param_1 + 0x28);
      iVar1 = 0;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        FUN_005049d0(iVar2);
        return;
      }
    }
  }
  FUN_005049d0(iVar1);
  return;
}


