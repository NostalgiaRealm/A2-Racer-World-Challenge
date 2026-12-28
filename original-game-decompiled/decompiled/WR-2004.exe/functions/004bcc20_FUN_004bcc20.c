
/* ==== FUN_004bcc20 @ 004bcc20 ==== 
 * signature: undefined FUN_004bcc20(void)
 * body: 004bcc20-004bcd6d
 */

void __thiscall FUN_004bcc20(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puStack_4;
  
  iVar4 = (**(code **)(*param_2 + 0x50))(PTR_s_WaypointCollection_00635ca8);
  piVar2 = *(int **)(iVar4 + 0xe4);
  iVar9 = 0;
  *(undefined4 *)(iVar4 + 0xe4) = 0;
  if (piVar2 != (int *)0x0) {
    if ((short)piVar2[1] != 0) {
      do {
        iVar3 = *piVar2;
        uVar5 = (uint)*(ushort *)(param_1 + 0xc);
        if ((uint)*(ushort *)(param_1 + 0xe) < uVar5 + 1) {
          uVar8 = uVar5;
          if (uVar5 < 2) {
            uVar8 = 1;
          }
          uVar6 = uVar5 + uVar8;
          if ((uint)DAT_00631b00 < uVar5 + uVar8) {
            uVar6 = (uint)DAT_00631b00;
          }
          uVar7 = FUN_0048be90(&stack0x00000000);
          FUN_004796b0(*(int *)(param_1 + 8),
                       *(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4,uVar7);
          FUN_00479a20(*(undefined4 *)(param_1 + 8),(uint)*(ushort *)(param_1 + 0xe) << 2);
          *(undefined4 *)(param_1 + 8) = uVar7;
          *(short *)(param_1 + 0xe) = (short)uVar6;
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *(undefined4 *)(iVar3 + iVar9 * 4);
        }
        *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(piVar2 + 1));
    }
    FUN_00479a20(*piVar2,(uint)*(ushort *)((int)piVar2 + 6) << 2);
    *(undefined2 *)(piVar2 + 1) = 0;
    *(undefined2 *)((int)piVar2 + 6) = 0;
    *piVar2 = 0;
    thunk_FUN_00479b20(piVar2);
  }
  if (((char)param_2 != '\0') && (*(int **)(iVar4 + 0x18) != (int *)0x0)) {
    (**(code **)(**(int **)(iVar4 + 0x18) + 0xa0))(&param_2,iVar4);
    if ((puStack_4 != (undefined4 *)0x0) &&
       (iVar4 = puStack_4[1], puStack_4[1] = iVar4 + -1, iVar4 + -1 == 0)) {
      (**(code **)*puStack_4)(1);
    }
  }
  return;
}


