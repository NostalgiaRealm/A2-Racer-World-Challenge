
/* ==== FUN_004b3010 @ 004b3010 ==== 
 * signature: undefined FUN_004b3010(void)
 * body: 004b3010-004b3258
 */

int * __thiscall FUN_004b3010(int *param_1,uint param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int *local_14;
  int *local_10;
  int local_8;
  int local_4;
  
  puVar10 = param_3;
  local_14 = (int *)0x0;
  local_4 = -1;
  piVar3 = (int *)FUN_00423d90((int)param_3 * 4);
  uVar4 = param_2;
  local_8 = 0;
  local_10 = piVar3;
  if (0 < (int)puVar10) {
    do {
      iVar9 = 0;
      iVar11 = 0;
      if (uVar4 <= (uint)param_1[0xb]) {
        if (*(ushort *)(param_1 + 4) != 0) {
          piVar6 = (int *)param_1[3];
          do {
            if (uVar4 <= *(uint *)(*piVar6 + 4)) {
              if (-1 < iVar9) {
                iVar11 = (**(code **)(*param_1 + 0x20))(uVar4);
                FUN_004b2ce0(iVar9,iVar11,uVar4);
                goto LAB_004b30a6;
              }
              break;
            }
            iVar9 = iVar9 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 4));
        }
        param_1[7] = param_1[7] + 1;
        iVar11 = (**(code **)(*param_1 + 0x20))(uVar4);
        cVar2 = FUN_004b2df0(iVar11,uVar4,param_4);
        if (cVar2 == '\0') {
          FUN_00423dd0(iVar11);
          iVar11 = 0;
        }
      }
LAB_004b30a6:
      *local_10 = iVar11;
      puVar10 = param_3;
      if (iVar11 == 0) break;
      local_4 = local_8;
      local_8 = local_8 + 1;
      local_10 = local_10 + 1;
    } while (local_8 < (int)param_3);
  }
  if (local_4 == (int)puVar10 + -1) {
    local_14 = (int *)FUN_00423d90(0x20);
    if (local_14 == (int *)0x0) {
      local_14 = (int *)0x0;
    }
    else {
      iVar11 = *(int *)(param_4 + 0x20);
      FUN_004dcef0();
      local_14[2] = iVar11;
      FUN_00477f20();
      FUN_004dcef0();
      FUN_004b3370(param_4 + 0x18);
    }
    piVar6 = piVar3;
    puVar10 = param_3;
    if (0 < (int)param_3) {
      do {
        uVar4 = (uint)*(ushort *)(local_14 + 1);
        if ((uint)*(ushort *)((int)local_14 + 6) < uVar4 + 1) {
          uVar7 = uVar4;
          if (*(ushort *)(local_14 + 1) < 2) {
            uVar7 = 1;
          }
          uVar8 = uVar7 + uVar4;
          if ((uint)DAT_0063fdc4 < uVar7 + uVar4) {
            uVar8 = (uint)DAT_0063fdc4;
          }
          FUN_0048de20(uVar8);
        }
        piVar1 = (int *)(*local_14 + (uint)*(ushort *)(local_14 + 1) * 4);
        if (piVar1 != (int *)0x0) {
          *piVar1 = *piVar6;
        }
        *(short *)(local_14 + 1) = (short)local_14[1] + 1;
        puVar10 = (undefined4 *)((int)puVar10 + -1);
        piVar6 = piVar6 + 1;
      } while (puVar10 != (undefined4 *)0x0);
    }
    if ((uint)*(ushort *)((int)param_1 + 10) < *(ushort *)(param_1 + 2) + 1) {
      uVar5 = FUN_00558420(*(ushort *)(param_1 + 2) + 1);
      FUN_0048de20(uVar5);
    }
    puVar10 = (undefined4 *)(param_1[1] + (uint)*(ushort *)(param_1 + 2) * 4);
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = local_14;
    }
    *(short *)(param_1 + 2) = (short)param_1[2] + 1;
  }
  else if (-1 < local_4) {
    param_3 = (undefined4 *)(local_4 + 1);
    piVar6 = piVar3;
    do {
      iVar11 = *piVar6;
      if (*(int *)(iVar11 + 4) != 0) {
        param_3 = (undefined4 *)(**(code **)(*param_1 + 0x20))(*(int *)(iVar11 + 4));
        (**(code **)*param_3)(iVar11);
        FUN_004b6b50(&param_2);
        (**(code **)(*param_1 + 8))(param_1 + 3);
      }
      FUN_00423dd0(iVar11);
      piVar6 = piVar6 + 1;
      param_3 = (undefined4 *)((int)param_3 + -1);
    } while (param_3 != (undefined4 *)0x0);
  }
  FUN_00423dd0(piVar3);
  return local_14;
}


