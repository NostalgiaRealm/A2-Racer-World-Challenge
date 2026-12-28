
/* ==== FUN_004cbaf0 @ 004cbaf0 ==== 
 * signature: undefined FUN_004cbaf0(void)
 * body: 004cbaf0-004cbb85
 */

void FUN_004cbaf0(int param_1)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  FUN_004bee00();
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0xe8) + -4 + *(int *)(param_1 + 0xf0) * 4) != 0) break;
      iVar3 = *(int *)(param_1 + 0xf0) + -1;
      *(int *)(param_1 + 0xf0) = iVar3;
    } while (iVar3 != 0);
  }
  uVar5 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar5 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_00658890) {
            bVar2 = 1;
            goto LAB_004cbb60;
          }
        }
        bVar2 = 0;
LAB_004cbb60:
        if ((-(uint)bVar2 & (uint)piVar1) != 0) {
          FUN_004cbaf0(-(uint)bVar2 & (uint)piVar1);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0xf0));
  }
  return;
}


