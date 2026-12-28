
/* ==== FUN_005a8760 @ 005a8760 ==== 
 * signature: undefined FUN_005a8760(void)
 * body: 005a8760-005a8941
 */

void __thiscall FUN_005a8760(int param_1,int param_2)

{
  int *piVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  ushort unaff_DI;
  ushort uVar9;
  uint uVar10;
  
  FUN_0057a700(param_2);
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 0x34,2);
  piVar1 = (int *)(param_1 + 0x38);
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(piVar1,4);
  if (*piVar1 != 0) {
    uVar3 = thunk_FUN_00479a60(*piVar1 * 2);
    *(undefined4 *)(param_1 + 0x3c) = uVar3;
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(uVar3,*piVar1 << 1);
  }
  (**(code **)(**(int **)(param_2 + 0x48) + 8))((ushort *)(param_1 + 0x44),2);
  uVar9 = *(ushort *)(param_1 + 0x44);
  if (uVar9 != 0) {
    uVar7 = (uint)uVar9;
    puVar4 = (undefined2 *)thunk_FUN_00479a60(uVar7 * 8);
    if (puVar4 == (undefined2 *)0x0) {
      puVar4 = (undefined2 *)0x0;
    }
    else {
      puVar6 = puVar4;
      if (-1 < (int)(uVar7 - 1)) {
        do {
          *puVar6 = 0;
          *(undefined4 *)(puVar6 + 2) = 0;
          uVar7 = uVar7 - 1;
          puVar6 = puVar6 + 4;
        } while (uVar7 != 0);
      }
    }
    *(undefined2 **)(param_1 + 0x40) = puVar4;
    puVar5 = (undefined4 *)thunk_FUN_00479a60(0x10);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      uVar9 = *(ushort *)(param_1 + 0x44);
      uVar3 = thunk_FUN_00479a60((uint)uVar9 << 1);
      *puVar5 = uVar3;
      puVar5[1] = uVar3;
      *(ushort *)(puVar5 + 2) = uVar9;
      *(ushort *)((int)puVar5 + 10) = uVar9;
      puVar5[3] = 0;
    }
    *(undefined4 **)(param_1 + 0x48) = puVar5;
    uVar7 = 0;
    if (*(short *)(param_1 + 0x44) != 0) {
      do {
        iVar8 = 0;
        uVar10 = uVar7;
        (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffec,2);
        if (unaff_DI != 0) {
          for (puVar5 = *(undefined4 **)(param_1 + 0x48); puVar5 != (undefined4 *)0x0;
              puVar5 = (undefined4 *)puVar5[3]) {
            if (unaff_DI <= *(ushort *)((int)puVar5 + 10)) goto LAB_005a88db;
          }
          puVar5 = (undefined4 *)thunk_FUN_00479a60(0x10);
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x0;
          }
          else {
            uVar9 = *(short *)(*(int *)(param_1 + 0x48) + 8) << 1;
            uVar7 = uVar10;
            uVar3 = thunk_FUN_00479a60((uint)uVar9 << 1);
            *puVar5 = uVar3;
            puVar5[1] = uVar3;
            *(ushort *)(puVar5 + 2) = uVar9;
            *(ushort *)((int)puVar5 + 10) = uVar9;
            puVar5[3] = 0;
          }
          puVar5[3] = *(undefined4 *)(param_1 + 0x48);
          *(undefined4 **)(param_1 + 0x48) = puVar5;
LAB_005a88db:
          *(short *)((int)puVar5 + 10) = *(short *)((int)puVar5 + 10) - unaff_DI;
          iVar8 = puVar5[1];
          puVar5[1] = iVar8 + (uint)unaff_DI * 2;
          (**(code **)(**(int **)(param_2 + 0x48) + 8))(iVar8,(uint)unaff_DI << 1);
        }
        puVar2 = (ushort *)(*(int *)(param_1 + 0x40) + (uVar7 & 0xffff) * 8);
        if ((unaff_DI == 0) || (iVar8 == 0)) {
          *puVar2 = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
        }
        else {
          *puVar2 = unaff_DI;
          *(int *)(puVar2 + 2) = iVar8;
        }
        uVar7 = uVar7 + 1;
      } while ((ushort)uVar7 < *(ushort *)(param_1 + 0x44));
    }
  }
  return;
}


