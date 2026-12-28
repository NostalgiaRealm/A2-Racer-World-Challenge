
/* ==== FUN_005affa0 @ 005affa0 ==== 
 * signature: undefined FUN_005affa0(void)
 * body: 005affa0-005b0199
 */

void __thiscall FUN_005affa0(int param_1,int param_2)

{
  int *piVar1;
  ushort *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  ushort unaff_DI;
  ushort uVar9;
  uint uVar10;
  
  FUN_00580110(param_2);
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 0x34,2);
  piVar1 = (int *)(param_1 + 0x38);
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(piVar1,4);
  if (*piVar1 != 0) {
    uVar3 = FUN_00423d90(*piVar1 * 2);
    *(undefined4 *)(param_1 + 0x3c) = uVar3;
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(uVar3,*piVar1 * 2);
  }
  (**(code **)(**(int **)(param_2 + 0x48) + 8))((ushort *)(param_1 + 0x44),2);
  uVar9 = *(ushort *)(param_1 + 0x44);
  if (uVar9 != 0) {
    uVar4 = (uint)uVar9;
    puVar5 = (undefined2 *)FUN_00423d90(uVar4 * 8);
    if (puVar5 == (undefined2 *)0x0) {
      puVar5 = (undefined2 *)0x0;
    }
    else {
      puVar7 = puVar5;
      if (-1 < (int)(uVar4 - 1)) {
        do {
          *puVar7 = 0;
          *(undefined4 *)(puVar7 + 2) = 0;
          uVar4 = uVar4 - 1;
          puVar7 = puVar7 + 4;
        } while (uVar4 != 0);
      }
    }
    *(undefined2 **)(param_1 + 0x40) = puVar5;
    puVar6 = (undefined4 *)FUN_00423d90(0x10);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      uVar9 = *(ushort *)(param_1 + 0x44);
      uVar3 = FUN_00423d90((uint)uVar9 << 1);
      *puVar6 = uVar3;
      puVar6[1] = uVar3;
      *(ushort *)(puVar6 + 2) = uVar9;
      *(ushort *)((int)puVar6 + 10) = uVar9;
      puVar6[3] = 0;
    }
    *(undefined4 **)(param_1 + 0x48) = puVar6;
    uVar4 = 0;
    if (*(short *)(param_1 + 0x44) != 0) {
      do {
        iVar8 = 0;
        uVar10 = uVar4;
        (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffec,2);
        if (unaff_DI != 0) {
          for (puVar6 = *(undefined4 **)(param_1 + 0x48); puVar6 != (undefined4 *)0x0;
              puVar6 = (undefined4 *)puVar6[3]) {
            if (unaff_DI <= *(ushort *)((int)puVar6 + 10)) {
              if (puVar6 != (undefined4 *)0x0) goto LAB_005b0128;
              break;
            }
          }
          puVar6 = (undefined4 *)FUN_00423d90(0x10);
          if (puVar6 == (undefined4 *)0x0) {
            puVar6 = (undefined4 *)0x0;
          }
          else {
            uVar9 = *(short *)(*(int *)(param_1 + 0x48) + 8) << 1;
            uVar4 = uVar10;
            uVar3 = FUN_00423d90((uint)uVar9 << 1);
            *puVar6 = uVar3;
            puVar6[1] = uVar3;
            *(ushort *)(puVar6 + 2) = uVar9;
            *(ushort *)((int)puVar6 + 10) = uVar9;
            puVar6[3] = 0;
          }
          puVar6[3] = *(undefined4 *)(param_1 + 0x48);
          *(undefined4 **)(param_1 + 0x48) = puVar6;
LAB_005b0128:
          *(short *)((int)puVar6 + 10) = *(short *)((int)puVar6 + 10) - unaff_DI;
          iVar8 = puVar6[1];
          puVar6[1] = iVar8 + (uint)unaff_DI * 2;
          (**(code **)(**(int **)(param_2 + 0x48) + 8))(iVar8,(uint)unaff_DI * 2);
        }
        puVar2 = (ushort *)(*(int *)(param_1 + 0x40) + (uVar4 & 0xffff) * 8);
        if ((unaff_DI == 0) || (iVar8 == 0)) {
          *puVar2 = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
        }
        else {
          *puVar2 = unaff_DI;
          *(int *)(puVar2 + 2) = iVar8;
        }
        uVar4 = uVar4 + 1;
      } while ((ushort)uVar4 < *(ushort *)(param_1 + 0x44));
    }
  }
  return;
}


