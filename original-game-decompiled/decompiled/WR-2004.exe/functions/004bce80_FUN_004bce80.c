
/* ==== FUN_004bce80 @ 004bce80 ==== 
 * signature: undefined FUN_004bce80(void)
 * body: 004bce80-004bcf74
 */

void __thiscall
FUN_004bce80(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int extraout_EDX;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  FUN_004bcc20(param_4,param_5);
  if (param_3 != (undefined4 *)0x0) {
    param_3[1] = param_3[1] + 1;
  }
  FUN_004bcb40(param_3);
  uVar3 = (uint)*(ushort *)(param_1 + 0xc);
  iVar4 = -1;
  if (uVar3 != 0) {
    piVar2 = *(int **)(param_1 + 8);
    uVar5 = uVar3;
    do {
      if (iVar4 < *(int *)(*piVar2 + 8)) {
        iVar4 = *(int *)(*piVar2 + 8);
      }
      piVar2 = piVar2 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  iVar6 = 0;
  if (uVar3 != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 8) + iVar6 * 4);
      if (piVar2[1] != -1) {
        (**(code **)(*piVar2 + 4))(param_2);
        FUN_00409940(*(undefined4 *)(*(int *)(param_1 + 8) + iVar6 * 4),iVar4);
        if (*(char *)(param_1 + 0x11) != '\0') {
          iVar1 = *(int *)(extraout_EDX + 0x20);
          if (iVar1 == -1) {
            iVar1 = -1;
          }
          else if (iVar1 == 0) {
            iVar1 = 1;
          }
          else {
            iVar1 = -(uint)(iVar1 != 1);
          }
          *(int *)(extraout_EDX + 0x20) = iVar1;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    FUN_004bcd70();
  }
  if (param_3 != (undefined4 *)0x0) {
    piVar2 = param_3 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      param_3[1] = 0xffffffff;
      (**(code **)*param_3)(1);
    }
  }
  if (param_4 != (undefined4 *)0x0) {
    piVar2 = param_4 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*param_4)(1);
    }
  }
  return;
}


