
/* ==== FUN_004bb9a0 @ 004bb9a0 ==== 
 * signature: undefined FUN_004bb9a0(void)
 * body: 004bb9a0-004bbb7b
 */

void __thiscall FUN_004bb9a0(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar2 = *(int *)(param_1 + 0x1c);
    if (iVar2 != 0) {
      param_2 = 0;
      if (*(short *)(iVar2 + 8) != 0) {
        do {
          iVar8 = *(int *)(*(int *)(iVar2 + 4) + param_2 * 4);
          if (*(int *)(*(int *)(iVar8 + 8) + 0x24) != 0) {
            iVar9 = 0;
            for (iVar7 = 0; uVar4 = (**(code **)(**(int **)(iVar8 + 8) + 0x30))(),
                iVar7 < (int)(uVar4 & 0xffff); iVar7 = iVar7 + 1) {
              puVar6 = (undefined4 *)(*(int *)(iVar8 + 0xc) + iVar9);
              puVar5 = (undefined4 *)(*(int *)(*(int *)(iVar8 + 8) + 0x24) + iVar9);
              *puVar5 = *puVar6;
              puVar5[1] = puVar6[1];
              puVar5[2] = puVar6[2];
              puVar5[3] = puVar6[3];
              iVar9 = iVar9 + 0x10;
            }
            pbVar1 = (byte *)(*(int *)(iVar8 + 8) + 0x2e);
            *pbVar1 = *pbVar1 | 4;
          }
          param_2 = param_2 + 1;
        } while (param_2 < (int)(uint)*(ushort *)(iVar2 + 8));
      }
      iVar8 = 0;
      if (*(short *)(iVar2 + 0x1c) != 0) {
        do {
          FUN_004bb300(param_1 + 4);
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)*(ushort *)(iVar2 + 0x1c));
      }
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    if (iVar2 != 0) {
      FUN_004bbb80();
      FUN_00423dd0(iVar2);
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  else {
    if (*(int *)(param_1 + 0x1c) == 0) {
      piVar3 = (int *)FUN_00423d90(0x20);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        *piVar3 = param_2;
        if (param_2 != 0) {
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
        }
        FUN_004dcef0();
        piVar3[3] = 0;
        piVar3[4] = (int)FUN_004bb440;
        *(undefined1 *)(piVar3 + 5) = 1;
        FUN_004dcef0();
        FUN_004bb5d0(*piVar3);
      }
      *(int **)(param_1 + 0x1c) = piVar3;
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    param_2 = 0;
    if (*(short *)(iVar2 + 8) != 0) {
      do {
        iVar8 = *(int *)(*(int *)(iVar2 + 4) + param_2 * 4);
        if (*(int *)(*(int *)(iVar8 + 8) + 0x24) != 0) {
          iVar9 = 0;
          for (iVar7 = 0; uVar4 = (**(code **)(**(int **)(iVar8 + 8) + 0x30))(),
              iVar7 < (int)(uVar4 & 0xffff); iVar7 = iVar7 + 1) {
            FUN_004badc0(*(int *)(iVar8 + 0xc) + iVar9,*(int *)(*(int *)(iVar8 + 8) + 0x24) + iVar9)
            ;
            iVar9 = iVar9 + 0x10;
          }
          pbVar1 = (byte *)(*(int *)(iVar8 + 8) + 0x2e);
          *pbVar1 = *pbVar1 | 4;
        }
        param_2 = param_2 + 1;
      } while (param_2 < (int)(uint)*(ushort *)(iVar2 + 8));
    }
    iVar8 = 0;
    if (*(short *)(iVar2 + 0x1c) != 0) {
      do {
        FUN_004bb170(param_1 + 4);
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)(uint)*(ushort *)(iVar2 + 0x1c));
      return;
    }
  }
  return;
}


