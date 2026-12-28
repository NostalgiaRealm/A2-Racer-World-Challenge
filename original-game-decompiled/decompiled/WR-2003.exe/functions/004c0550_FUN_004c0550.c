
/* ==== FUN_004c0550 @ 004c0550 ==== 
 * signature: undefined FUN_004c0550(void)
 * body: 004c0550-004c0647
 */

void __thiscall
FUN_004c0550(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  FUN_004c02a0(param_4,param_5);
  if (param_3 != (undefined4 *)0x0) {
    param_3[1] = param_3[1] + 1;
  }
  FUN_004c01c0(param_3);
  uVar2 = (uint)*(ushort *)(param_1 + 0xc);
  iVar5 = -1;
  if (uVar2 != 0) {
    piVar4 = *(int **)(param_1 + 8);
    uVar6 = uVar2;
    do {
      if (iVar5 < *(int *)(*piVar4 + 8)) {
        iVar5 = *(int *)(*piVar4 + 8);
      }
      piVar4 = piVar4 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  iVar7 = 0;
  if (uVar2 != 0) {
    do {
      piVar4 = *(int **)(*(int *)(param_1 + 8) + iVar7 * 4);
      if (piVar4[1] != -1) {
        (**(code **)(*piVar4 + 4))(param_2);
        FUN_0054acd0(*(undefined4 *)(*(int *)(param_1 + 8) + iVar7 * 4),iVar5);
        if (*(char *)(param_1 + 0x11) != '\0') {
          iVar1 = *(int *)(*(int *)(param_1 + 8) + iVar7 * 4);
          iVar3 = *(int *)(iVar1 + 0x20);
          if (iVar3 == -1) {
            iVar3 = -1;
          }
          else if (iVar3 == 0) {
            iVar3 = 1;
          }
          else {
            iVar3 = -(uint)(iVar3 != 1);
          }
          *(int *)(iVar1 + 0x20) = iVar3;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    FUN_004c0410();
  }
  if (param_3 != (undefined4 *)0x0) {
    piVar4 = param_3 + 1;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      param_3[1] = 0xffffffff;
      (**(code **)*param_3)(1);
    }
  }
  if (param_4 != (undefined4 *)0x0) {
    piVar4 = param_4 + 1;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      (**(code **)*param_4)(1);
    }
  }
  return;
}


