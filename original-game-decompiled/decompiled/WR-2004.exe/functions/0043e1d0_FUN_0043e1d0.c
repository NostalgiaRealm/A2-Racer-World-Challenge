
/* ==== FUN_0043e1d0 @ 0043e1d0 ==== 
 * signature: undefined FUN_0043e1d0(void)
 * body: 0043e1d0-0043e2e7
 */

void __fastcall FUN_0043e1d0(int param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(*(uint *)(param_1 + 0x18) & 0xfffffff0);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x80) + 0x20))
            (puVar3 + ((*puVar3 & 0xfff) + 1) * -4);
  puVar3 = (uint *)(*(uint *)(param_1 + 0x2c) & 0xfffffff0);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + 0x80) + 0x20))
            (puVar3 + ((*puVar3 & 0xfff) + 1) * -4);
  if (DAT_0062f028 != '\0') {
    iVar1 = *(int *)(param_1 + 0x10);
    iVar2 = *(int *)(param_1 + 0x24);
    FUN_00425b70(&stack0xffffff9c);
    if ((*(uint *)(iVar1 + 0x78) & 0x2000) != 0) {
      FUN_0042b270(iVar1,&stack0xffffff9c);
    }
    if ((*(uint *)(iVar2 + 0x78) & 0x2000) != 0) {
      FUN_0042b270(iVar2,&stack0xffffff9c);
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 0xc);
  }
  if (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0) {
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x28) = *(undefined4 *)(param_1 + 8);
  }
  else {
    **(undefined4 **)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4) = *(undefined4 *)(param_1 + 0x20);
  }
  if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x28) = *(undefined4 *)(param_1 + 0x1c);
  return;
}


