
/* ==== FUN_004c8cb0 @ 004c8cb0 ==== 
 * signature: undefined FUN_004c8cb0(void)
 * body: 004c8cb0-004c8dc7
 */

void __thiscall FUN_004c8cb0(int *param_1,uint param_2)

{
  uint *puVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  uVar4 = param_2;
  FUN_00489d70(&param_2,param_2,s_general_0062d104,s_texturechange_00636e80,s_false_00631b70);
  cVar5 = FUN_00475510();
  FUN_00475e70();
  if (cVar5 != '\0') {
    uVar6 = (uint)*(ushort *)(param_1 + 1);
    if ((uint)*(ushort *)((int)param_1 + 6) < uVar6 + 1) {
      uVar9 = uVar6;
      if (uVar6 < 2) {
        uVar9 = 1;
      }
      param_2 = uVar6 + uVar9;
      if ((uint)DAT_00631b00 < uVar6 + uVar9) {
        param_2 = (uint)DAT_00631b00;
      }
      iVar7 = FUN_0048be90(&param_2);
      FUN_004796b0(*param_1,*param_1 + (uint)*(ushort *)(param_1 + 1) * 4,iVar7);
      FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
      *param_1 = iVar7;
      *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
    }
    puVar1 = (uint *)(*param_1 + (uint)*(ushort *)(param_1 + 1) * 4);
    if (puVar1 != (uint *)0x0) {
      *puVar1 = uVar4;
    }
    *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  }
  uVar6 = 0;
  if (*(int *)(uVar4 + 0xf0) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(uVar4 + 0xe8) + uVar6 * 4);
      if (piVar2 != (int *)0x0) {
        for (puVar8 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar8 != (undefined4 *)0x0;
            puVar8 = (undefined4 *)puVar8[1]) {
          if (puVar8 == &DAT_00658890) {
            bVar3 = 1;
            goto LAB_004c8da0;
          }
        }
        bVar3 = 0;
LAB_004c8da0:
        if ((-(uint)bVar3 & (uint)piVar2) != 0) {
          FUN_004c8cb0(-(uint)bVar3 & (uint)piVar2);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(uVar4 + 0xf0));
  }
  return;
}


