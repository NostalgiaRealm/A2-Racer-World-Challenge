
/* ==== FUN_004c02a0 @ 004c02a0 ==== 
 * signature: undefined FUN_004c02a0(void)
 * body: 004c02a0-004c0400
 */

void __thiscall FUN_004c02a0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puStack_4;
  
  iVar4 = (**(code **)(*param_2 + 0x50))(PTR_s_WaypointCollection_00644014);
  piVar2 = *(int **)(iVar4 + 0xe4);
  iVar9 = 0;
  *(undefined4 *)(iVar4 + 0xe4) = 0;
  if (piVar2 != (int *)0x0) {
    if ((short)piVar2[1] != 0) {
      do {
        iVar3 = *piVar2;
        uVar5 = (uint)*(ushort *)(param_1 + 0xc);
        if ((uint)*(ushort *)(param_1 + 0xe) < uVar5 + 1) {
          uVar7 = uVar5;
          if (*(ushort *)(param_1 + 0xc) < 2) {
            uVar7 = 1;
          }
          uVar8 = uVar7 + uVar5;
          if ((uint)DAT_0063fdc4 < uVar7 + uVar5) {
            uVar8 = (uint)DAT_0063fdc4;
          }
          uVar6 = FUN_004e3200(&stack0x00000000);
          FUN_0054f320(*(int *)(param_1 + 8),
                       *(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4,uVar6);
          FUN_0047bb80(*(undefined4 *)(param_1 + 8),(uint)*(ushort *)(param_1 + 0xe) << 2);
          *(undefined4 *)(param_1 + 8) = uVar6;
          *(short *)(param_1 + 0xe) = (short)uVar8;
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *(undefined4 *)(iVar3 + iVar9 * 4);
        }
        *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(piVar2 + 1));
    }
    FUN_0047bb80(*piVar2,(uint)*(ushort *)((int)piVar2 + 6) << 2);
    *(undefined2 *)(piVar2 + 1) = 0;
    *(undefined2 *)((int)piVar2 + 6) = 0;
    *piVar2 = 0;
    FUN_00423dd0(piVar2);
  }
  if (((char)param_2 != '\0') && (*(int **)(iVar4 + 0x18) != (int *)0x0)) {
    (**(code **)(**(int **)(iVar4 + 0x18) + 0xa0))(&param_2,iVar4);
    if ((puStack_4 != (undefined4 *)0x0) &&
       ((iVar4 = puStack_4[1], puStack_4[1] = iVar4 + -1, iVar4 + -1 == 0 &&
        (puStack_4 != (undefined4 *)0x0)))) {
      (**(code **)*puStack_4)(1);
    }
  }
  return;
}


