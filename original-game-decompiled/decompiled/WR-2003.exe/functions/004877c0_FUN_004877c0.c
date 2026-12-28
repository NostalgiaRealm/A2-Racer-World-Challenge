
/* ==== FUN_004877c0 @ 004877c0 ==== 
 * signature: undefined FUN_004877c0(void)
 * body: 004877c0-0048790f
 */

void __thiscall FUN_004877c0(int *param_1,int *param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *local_4;
  
  piVar8 = param_2;
  if (param_2 != (int *)0x0) {
    local_4 = param_2;
    param_2[1] = param_2[1] + 1;
    uVar9 = (uint)*(ushort *)(param_1 + 2);
    piVar1 = param_1 + 1;
    if ((uint)*(ushort *)((int)param_1 + 10) < uVar9 + 1) {
      uVar6 = uVar9;
      if (*(ushort *)(param_1 + 2) < 2) {
        uVar6 = 1;
      }
      uVar4 = uVar9 + uVar6;
      if ((uint)DAT_0063fdc4 < uVar9 + uVar6) {
        uVar4 = (uint)DAT_0063fdc4;
      }
      FUN_004af460(uVar4);
    }
    if (*piVar1 + (uint)*(ushort *)(param_1 + 2) * 4 != 0) {
      FUN_0050fda0(&local_4);
    }
    *(short *)(param_1 + 2) = (short)param_1[2] + 1;
    if (((local_4 != (int *)0x0) && (iVar7 = local_4[1], local_4[1] = iVar7 + -1, iVar7 + -1 == 0))
       && (local_4 != (int *)0x0)) {
      (**(code **)*local_4)(1);
    }
    param_2 = (int *)CONCAT31(param_2._1_3_,1);
    (**(code **)*param_1)(piVar8,&param_2);
    if ((char)local_4 != '\0') {
      for (puVar5 = (undefined4 *)(**(code **)(*piVar8 + 4))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00666f00) {
          uVar9 = 0;
          if (piVar8[0x3c] != 0) {
            do {
              iVar7 = *(int *)(piVar8[0x3a] + uVar9 * 4);
              if (iVar7 != 0) {
                (**(code **)(*param_1 + 8))(iVar7);
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < (uint)piVar8[0x3c]);
          }
          break;
        }
      }
    }
    iVar3 = *piVar1;
    uVar2 = *(ushort *)(param_1 + 2);
    for (iVar7 = iVar3 + (uint)uVar2 * 4; iVar7 != iVar3 + (uint)uVar2 * 4; iVar7 = iVar7 + 4) {
      FUN_004fc050(iVar7);
    }
    piVar1 = (int *)(*piVar1 + (uint)*(ushort *)(param_1 + 2) * 4);
    for (piVar8 = piVar1 + -1; piVar8 != piVar1; piVar8 = piVar8 + 1) {
      if (*piVar8 != 0) {
        FUN_004019a0();
      }
    }
    *(short *)(param_1 + 2) = (short)param_1[2] + -1;
  }
  return;
}


