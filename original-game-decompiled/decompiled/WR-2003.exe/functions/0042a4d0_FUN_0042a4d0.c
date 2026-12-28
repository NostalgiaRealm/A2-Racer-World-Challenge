
/* ==== FUN_0042a4d0 @ 0042a4d0 ==== 
 * signature: undefined FUN_0042a4d0(void)
 * body: 0042a4d0-0042a515;0042a517-0042a529
 */

void FUN_0042a4d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (**(code **)(*param_1 + 8))();
  if (*(short *)(iVar2 + 2) != 0) {
    piVar1 = *(int **)(**(int **)(iVar2 + 4) + 0x178);
    if (0x7ffffff < *piVar1 * 0x1000000) {
      FUN_0042ad00(*(undefined4 *)(*(int *)piVar1[4] + 0xc));
      return;
    }
    uVar3 = (uint)*(ushort *)((int)piVar1 + 0xe);
    while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
      FUN_004379c0();
    }
  }
  return;
}


