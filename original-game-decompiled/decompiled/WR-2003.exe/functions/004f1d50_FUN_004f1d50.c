
/* ==== FUN_004f1d50 @ 004f1d50 ==== 
 * signature: undefined FUN_004f1d50(void)
 * body: 004f1d50-004f1ef9
 */

void __thiscall FUN_004f1d50(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  iVar4 = param_2;
  if (0 < param_3) {
    FUN_0048bfe0(&param_2,param_2,"General",&DAT_006179e0,&DAT_006179d4);
    iVar5 = __strcmpi((char *)(param_2 + 6),"");
    if (iVar5 != 0) {
      FUN_004780a0();
      return;
    }
    FUN_004780a0();
  }
  uVar10 = 0;
  if (*(int *)(iVar4 + 0xf0) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(iVar4 + 0xe8) + uVar10 * 4);
      if (piVar2 == (int *)0x0) {
LAB_004f1e9d:
        piVar2 = *(int **)(*(int *)(iVar4 + 0xe8) + uVar10 * 4);
        if (piVar2 != (int *)0x0) {
          for (puVar6 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar6 != (undefined4 *)0x0;
              puVar6 = (undefined4 *)puVar6[1]) {
            if (puVar6 == &DAT_00666f00) {
              bVar3 = 1;
              goto LAB_004f1ec5;
            }
          }
          bVar3 = 0;
LAB_004f1ec5:
          if ((-(uint)bVar3 & (uint)piVar2) != 0) {
            FUN_004f1d50(-(uint)bVar3 & (uint)piVar2,param_3 + 1);
          }
        }
      }
      else {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00666ec8) {
            bVar3 = 1;
            goto LAB_004f1de8;
          }
        }
        bVar3 = 0;
LAB_004f1de8:
        if ((-(uint)bVar3 & (uint)piVar2) == 0) goto LAB_004f1e9d;
        iVar5 = FUN_00423d90(0x20);
        if (iVar5 == 0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          puVar6 = (undefined4 *)FUN_004cd200();
        }
        FUN_004cd300(-(uint)bVar3 & (uint)piVar2);
        if (puVar6 != (undefined4 *)0x0) {
          puVar6[1] = puVar6[1] + 1;
        }
        uVar7 = (uint)*(ushort *)(param_1 + 0xa0);
        if ((uint)*(ushort *)(param_1 + 0xa2) < uVar7 + 1) {
          uVar8 = uVar7;
          if (*(ushort *)(param_1 + 0xa0) < 2) {
            uVar8 = 1;
          }
          uVar9 = uVar8 + uVar7;
          if ((uint)DAT_0063fdc4 < uVar8 + uVar7) {
            uVar9 = (uint)DAT_0063fdc4;
          }
          FUN_004b7160(uVar9);
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x9c) + (uint)*(ushort *)(param_1 + 0xa0) * 4);
        if ((puVar1 != (undefined4 *)0x0) && (*puVar1 = puVar6, puVar6 != (undefined4 *)0x0)) {
          puVar6[1] = puVar6[1] + 1;
        }
        *(short *)(param_1 + 0xa0) = *(short *)(param_1 + 0xa0) + 1;
        if (puVar6 != (undefined4 *)0x0) {
          piVar2 = puVar6 + 1;
          *piVar2 = *piVar2 + -1;
          if (*piVar2 == 0) {
            puVar6[1] = 0xffffffff;
            (**(code **)*puVar6)(1);
          }
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(iVar4 + 0xf0));
  }
  return;
}


