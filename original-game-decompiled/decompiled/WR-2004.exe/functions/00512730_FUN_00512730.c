
/* ==== FUN_00512730 @ 00512730 ==== 
 * signature: undefined FUN_00512730(void)
 * body: 00512730-00512abc
 */

void __thiscall FUN_00512730(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int unaff_EBX;
  int unaff_EBP;
  int local_24;
  int local_20;
  int iStack_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  piVar2 = param_2;
  local_20 = 0;
  if ((short)param_2[1] != 0) {
    do {
      iVar1 = local_20 * 4;
      FUN_004bf620(*piVar2 + iVar1);
      iVar3 = FUN_00514250();
      uVar6 = 0;
      if (iVar3 != 0) {
        FUN_00479c40();
        uVar6 = *(undefined4 *)(iVar3 + 4);
      }
      FUN_0041b5b0(uVar6);
      iVar3 = *(int *)(*(int *)(*piVar2 + iVar1) + 8);
      if ((*(uint *)(iVar3 + 8) >> 3 & 1) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = *(int **)(iVar3 + 0x6c);
      }
      if (piVar4 != (int *)0x0) {
        piVar4[1] = piVar4[1] + 1;
      }
      local_c = (float)piVar4[7];
      local_8 = (float)piVar4[8];
      local_4 = (float)piVar4[9];
      iVar3 = *(int *)(param_1 + 0x20);
      FUN_004fa7b0(*(float *)(iVar3 + 0x1c) - local_c,*(float *)(iVar3 + 0x20) - local_8,
                   *(float *)(iVar3 + 0x24) - local_4);
      if (SQRT(local_18 * local_18 + local_10 * local_10 + local_14 * local_14) <=
          *(float *)(*(int *)(param_1 + 0x20) + 0x28)) {
        uVar5 = *(ushort *)(param_1 + 0x14) + 1;
        if (*(ushort *)(param_1 + 0x16) < uVar5) {
          uVar6 = FUN_0050ae50(uVar5);
          FUN_00514290(uVar6);
        }
        if (*(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0x14) * 4 != 0) {
          FUN_004bf620(&param_2);
        }
        *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
        *(undefined4 *)(*(int *)(param_2[2] + 0x88) + 0x114) = *(undefined4 *)(param_1 + 0x18);
        (**(code **)(**(int **)(param_1 + 0x20) + 0x9c))(*(undefined4 *)(param_2[2] + 0x88),0);
        FUN_005fb240(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x1c) * 0xc);
        (**(code **)(**(int **)(*(int *)((int)local_4 + 8) + 0x88) + 0x60))(0xbf800000,1);
        uVar5 = 0;
        if (piVar4[0x3d] != 0) {
          do {
            iVar3 = *(int *)(piVar4[0x3a] + uVar5 * 4);
            if ((iVar3 != 0) && ((**(code **)(*piVar4 + 0xa0))(&iStack_1c,iVar3), iStack_1c != 0)) {
              FUN_00401960();
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)piVar4[0x3d]);
        }
        FUN_0049e770();
        iVar3 = *piVar2;
        FUN_00549a50(iVar3 + 4 + iVar1,iVar3 + (uint)*(ushort *)(piVar2 + 1) * 4,iVar3 + iVar1);
        iVar1 = *piVar2 + (uint)*(ushort *)(piVar2 + 1) * 4;
        FUN_005529b0(iVar1 + -4,iVar1);
        *(short *)(piVar2 + 1) = (short)piVar2[1] + -1;
        uVar5 = *(int *)(param_1 + 0x1c) + 1;
        *(uint *)(param_1 + 0x1c) = uVar5;
        if (uVar5 == *(ushort *)(param_1 + 0xc)) {
          (**(code **)(**(int **)(param_1 + 0x20) + 0x60))(0xbf800000,1);
          if (unaff_EBP != 0) {
            FUN_00401960();
          }
          if (((local_4 != 0.0) && (iVar1 = *(int *)((int)local_4 + 8), iVar1 != 0)) &&
             (iVar3 = FUN_004020f0(), iVar3 == 1)) {
            FUN_004020d0(iVar1);
          }
          FUN_0041b5d0();
          if (((unaff_EBX != 0) && (iVar1 = *(int *)(unaff_EBX + 8), iVar1 != 0)) &&
             (iVar3 = FUN_004020f0(), iVar3 == 1)) {
            FUN_004020d0(iVar1);
          }
          FUN_0041b5d0();
          return;
        }
        FUN_0041b310();
        FUN_00474550();
        FUN_0053eb80();
      }
      else {
        local_20 = local_20 + 1;
        if (piVar4 != (int *)0x0) {
          FUN_00401960();
        }
        if (((param_2 != (int *)0x0) && (iVar1 = param_2[2], iVar1 != 0)) &&
           (iVar3 = FUN_004020f0(), iVar3 == 1)) {
          FUN_004020d0(iVar1);
        }
        FUN_0041b5d0();
        if (((local_24 != 0) && (iVar1 = *(int *)(local_24 + 8), iVar1 != 0)) &&
           (iVar3 = FUN_004020f0(), iVar3 == 1)) {
          FUN_004020d0(iVar1);
        }
        FUN_0041b5d0();
      }
    } while (local_20 < (int)(uint)*(ushort *)(piVar2 + 1));
  }
  if (0 < *(int *)(param_1 + 0x1c)) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x60))(0xbf800000,1);
  }
  return;
}


