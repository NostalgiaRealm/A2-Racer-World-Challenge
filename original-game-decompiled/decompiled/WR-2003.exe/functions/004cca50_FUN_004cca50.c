
/* ==== FUN_004cca50 @ 004cca50 ==== 
 * signature: undefined FUN_004cca50(void)
 * body: 004cca50-004ccb73
 */

void __thiscall FUN_004cca50(int *param_1,uint param_2)

{
  uint *puVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  
  uVar4 = param_2;
  FUN_0048bfe0(&param_2,param_2,s_general_0063b1e4,s_texturechange_0064525c,s_false_0063fe3c);
  cVar5 = FUN_004776b0();
  FUN_004780a0();
  if (cVar5 != '\0') {
    uVar9 = (uint)*(ushort *)(param_1 + 1);
    if ((uint)*(ushort *)((int)param_1 + 6) < uVar9 + 1) {
      uVar8 = uVar9;
      if (*(ushort *)(param_1 + 1) < 2) {
        uVar8 = 1;
      }
      param_2 = uVar8 + uVar9;
      if ((uint)DAT_0063fdc4 < uVar8 + uVar9) {
        param_2 = (uint)DAT_0063fdc4;
      }
      iVar6 = FUN_004e3200(&param_2);
      FUN_0054f320(*param_1,*param_1 + (uint)*(ushort *)(param_1 + 1) * 4,iVar6);
      FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
      *param_1 = iVar6;
      *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
    }
    puVar1 = (uint *)(*param_1 + (uint)*(ushort *)(param_1 + 1) * 4);
    if (puVar1 != (uint *)0x0) {
      *puVar1 = uVar4;
    }
    *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  }
  uVar9 = 0;
  if (*(int *)(uVar4 + 0xf0) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(uVar4 + 0xe8) + uVar9 * 4);
      if (piVar2 != (int *)0x0) {
        for (puVar7 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar7 != (undefined4 *)0x0;
            puVar7 = (undefined4 *)puVar7[1]) {
          if (puVar7 == &DAT_00666f00) {
            bVar3 = 1;
            goto LAB_004ccb4c;
          }
        }
        bVar3 = 0;
LAB_004ccb4c:
        if ((-(uint)bVar3 & (uint)piVar2) != 0) {
          FUN_004cca50(-(uint)bVar3 & (uint)piVar2);
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(uVar4 + 0xf0));
  }
  return;
}


