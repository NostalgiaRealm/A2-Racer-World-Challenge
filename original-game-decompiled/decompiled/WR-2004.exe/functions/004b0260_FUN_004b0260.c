
/* ==== FUN_004b0260 @ 004b0260 ==== 
 * signature: undefined FUN_004b0260(void)
 * body: 004b0260-004b0487
 */

int * __thiscall FUN_004b0260(int *param_1,uint param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *local_c;
  int local_8;
  int local_4;
  
  local_c = (int *)0x0;
  local_8 = -1;
  iVar2 = thunk_FUN_00479a60(param_3 * 4);
  local_4 = 0;
  if (0 < param_3) {
    do {
      iVar9 = 0;
      iVar10 = 0;
      if (param_2 <= (uint)param_1[0xb]) {
        if (*(ushort *)(param_1 + 4) != 0) {
          piVar3 = (int *)param_1[3];
          do {
            if (param_2 <= *(uint *)(*piVar3 + 4)) {
              if (-1 < iVar9) {
                iVar10 = (**(code **)(*param_1 + 0x20))(param_2);
                FUN_004aff60(iVar9,iVar10,param_2);
                goto LAB_004b02f5;
              }
              break;
            }
            iVar9 = iVar9 + 1;
            piVar3 = piVar3 + 1;
          } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 4));
        }
        param_1[7] = param_1[7] + 1;
        iVar10 = (**(code **)(*param_1 + 0x20))(param_2);
        cVar1 = FUN_004b0040(iVar10,param_2,param_4);
        if (cVar1 == '\0') {
          thunk_FUN_00479b20(iVar10);
          iVar10 = 0;
        }
      }
LAB_004b02f5:
      iVar9 = local_4;
      *(int *)(iVar2 + local_4 * 4) = iVar10;
      if (iVar10 == 0) break;
      local_8 = local_4;
      local_4 = local_4 + 1;
    } while (local_4 < param_3);
  }
  if (local_8 == param_3 + -1) {
    local_c = (int *)thunk_FUN_00479a60(0x20);
    if (local_c == (int *)0x0) {
      local_c = (int *)0x0;
    }
    else {
      iVar10 = *(int *)(param_4 + 0x20);
      FUN_004bdac0();
      local_c[2] = iVar10;
      FUN_00475cf0();
      FUN_004bdac0();
      FUN_004b05a0(param_4 + 0x18);
    }
    iVar10 = 0;
    if (0 < param_3) {
      do {
        uVar4 = (uint)*(ushort *)(local_c + 1);
        if ((uint)*(ushort *)((int)local_c + 6) < uVar4 + 1) {
          uVar8 = uVar4;
          if (uVar4 < 2) {
            uVar8 = 1;
          }
          uVar5 = uVar4 + uVar8;
          if ((uint)DAT_00631b00 < uVar4 + uVar8) {
            uVar5 = (uint)DAT_00631b00;
          }
          FUN_0048bc30(uVar5);
        }
        puVar7 = (undefined4 *)(*local_c + (uint)*(ushort *)(local_c + 1) * 4);
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = *(undefined4 *)(iVar2 + iVar10 * 4);
        }
        *(short *)(local_c + 1) = (short)local_c[1] + 1;
        iVar10 = iVar10 + 1;
      } while (iVar10 < param_3);
    }
    if ((uint)*(ushort *)((int)param_1 + 10) < *(ushort *)(param_1 + 2) + 1) {
      uVar6 = FUN_004bf5f0(*(ushort *)(param_1 + 2) + 1);
      FUN_0048bc30(uVar6);
    }
    puVar7 = (undefined4 *)(param_1[1] + (uint)*(ushort *)(param_1 + 2) * 4);
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = local_c;
    }
    *(short *)(param_1 + 2) = (short)param_1[2] + 1;
  }
  else {
    iVar10 = 0;
    if (-1 < local_8) {
      do {
        iVar9 = *(int *)(iVar2 + iVar10 * 4);
        if (*(int *)(iVar9 + 4) != 0) {
          puVar7 = (undefined4 *)(**(code **)(*param_1 + 0x20))(*(int *)(iVar9 + 4));
          (**(code **)*puVar7)(iVar9);
          FUN_00495670(&stack0x00000000);
          (**(code **)(*param_1 + 8))(param_1 + 3);
        }
        thunk_FUN_00479b20(iVar9);
        iVar10 = iVar10 + 1;
      } while (iVar10 <= local_8);
    }
  }
  thunk_FUN_00479b20(iVar2);
  return local_c;
}


