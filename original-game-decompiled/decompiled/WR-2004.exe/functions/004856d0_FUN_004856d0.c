
/* ==== FUN_004856d0 @ 004856d0 ==== 
 * signature: undefined FUN_004856d0(void)
 * body: 004856d0-00485815
 */

void __thiscall FUN_004856d0(int *param_1,int *param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *local_4;
  
  piVar9 = param_2;
  if (param_2 != (int *)0x0) {
    local_4 = param_2;
    param_2[1] = param_2[1] + 1;
    uVar4 = (uint)*(ushort *)(param_1 + 2);
    piVar1 = param_1 + 1;
    if ((uint)*(ushort *)((int)param_1 + 10) < uVar4 + 1) {
      uVar7 = uVar4;
      if (uVar4 < 2) {
        uVar7 = 1;
      }
      uVar5 = uVar4 + uVar7;
      if ((uint)DAT_00631b00 < uVar4 + uVar7) {
        uVar5 = (uint)DAT_00631b00;
      }
      FUN_004de710(uVar5);
    }
    if (*piVar1 + (uint)*(ushort *)(param_1 + 2) * 4 != 0) {
      FUN_004bf620(&local_4);
    }
    *(short *)(param_1 + 2) = (short)param_1[2] + 1;
    if ((local_4 != (int *)0x0) && (iVar8 = local_4[1], local_4[1] = iVar8 + -1, iVar8 + -1 == 0)) {
      (**(code **)*local_4)(1);
    }
    param_2 = (int *)CONCAT31(param_2._1_3_,1);
    (**(code **)*param_1)(piVar9,&param_2);
    if ((char)local_4 != '\0') {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar9 + 4))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00658890) {
          uVar4 = 0;
          if (piVar9[0x3c] != 0) {
            do {
              iVar8 = *(int *)(piVar9[0x3a] + uVar4 * 4);
              if (iVar8 != 0) {
                (**(code **)(*param_1 + 8))(iVar8);
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < (uint)piVar9[0x3c]);
          }
          break;
        }
      }
    }
    uVar2 = *(ushort *)(param_1 + 2);
    iVar3 = *piVar1;
    for (iVar8 = iVar3 + (uint)uVar2 * 4; iVar8 != iVar3 + (uint)uVar2 * 4; iVar8 = iVar8 + 4) {
      FUN_004595c0(iVar8);
    }
    piVar1 = (int *)(*piVar1 + (uint)*(ushort *)(param_1 + 2) * 4);
    for (piVar9 = piVar1 + -1; piVar9 != piVar1; piVar9 = piVar9 + 1) {
      if (*piVar9 != 0) {
        FUN_00401960();
      }
    }
    *(short *)(param_1 + 2) = (short)param_1[2] + -1;
  }
  return;
}


