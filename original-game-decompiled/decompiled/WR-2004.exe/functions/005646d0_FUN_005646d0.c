
/* ==== FUN_005646d0 @ 005646d0 ==== 
 * signature: undefined FUN_005646d0(void)
 * body: 005646d0-00564770
 */

void __thiscall FUN_005646d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 4))(1);
  }
  iVar2 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x1d) = 1;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  if (iVar2 == 0) {
    iVar2 = FUN_004f8180(param_2,0,0xffffffff);
    *(int *)(param_1 + 0x14) = iVar2;
    if (-1 < iVar2) {
      iVar3 = FUN_004f8540(iVar2);
      iVar2 = FUN_004f84a0(iVar2);
      *(bool *)(param_1 + 0x1e) = iVar3 != iVar2;
    }
  }
  else if (iVar2 == 1) {
    uVar1 = FUN_004f8180(param_2,3,0xffffffff);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
  }
  else if (iVar2 == 2) {
    uVar1 = FUN_004f8180(param_2,4,0xffffffff);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(bool *)(param_1 + 0x1c) = -1 < *(int *)(param_1 + 0x14);
  return;
}


