
/* ==== FUN_004b8470 @ 004b8470 ==== 
 * signature: undefined FUN_004b8470(void)
 * body: 004b8470-004b864d
 */

void __thiscall FUN_004b8470(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  ushort uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar2 = *(int *)(param_1 + 0x1c);
    if (iVar2 != 0) {
      param_2 = 0;
      if (*(short *)(iVar2 + 8) != 0) {
        do {
          iVar9 = *(int *)(*(int *)(iVar2 + 4) + param_2 * 4);
          if (*(int *)(*(int *)(iVar9 + 8) + 0x24) != 0) {
            iVar10 = 0;
            for (iVar8 = 0; uVar5 = (**(code **)(**(int **)(iVar9 + 8) + 0x30))(),
                iVar8 < (int)(uVar5 & 0xffff); iVar8 = iVar8 + 1) {
              puVar7 = (undefined4 *)(*(int *)(iVar9 + 0xc) + iVar10);
              puVar6 = (undefined4 *)(*(int *)(*(int *)(iVar9 + 8) + 0x24) + iVar10);
              *puVar6 = *puVar7;
              puVar6[1] = puVar7[1];
              puVar6[2] = puVar7[2];
              puVar6[3] = puVar7[3];
              iVar10 = iVar10 + 0x10;
            }
            pbVar1 = (byte *)(*(int *)(iVar9 + 8) + 0x2e);
            *pbVar1 = *pbVar1 | 4;
          }
          param_2 = param_2 + 1;
        } while (param_2 < (int)(uint)*(ushort *)(iVar2 + 8));
      }
      iVar9 = 0;
      if (*(short *)(iVar2 + 0x1c) != 0) {
        do {
          FUN_004b7db0(param_1 + 4);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)(uint)*(ushort *)(iVar2 + 0x1c));
      }
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    if (iVar2 != 0) {
      FUN_004b8650();
      thunk_FUN_00479b20(iVar2);
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  else {
    if (*(int *)(param_1 + 0x1c) == 0) {
      piVar4 = (int *)thunk_FUN_00479a60(0x20);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        *piVar4 = param_2;
        if (param_2 != 0) {
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
        }
        FUN_004bdac0();
        piVar4[3] = 0;
        piVar4[4] = (int)FUN_004b8010;
        *(undefined1 *)(piVar4 + 5) = 1;
        FUN_004bdac0();
        FUN_004b80b0(*piVar4);
      }
      *(int **)(param_1 + 0x1c) = piVar4;
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    param_2 = 0;
    if (*(short *)(iVar2 + 8) != 0) {
      do {
        iVar9 = *(int *)(*(int *)(iVar2 + 4) + param_2 * 4);
        if (*(int *)(*(int *)(iVar9 + 8) + 0x24) != 0) {
          iVar10 = 0;
          for (iVar8 = 0; uVar3 = (**(code **)(**(int **)(iVar9 + 8) + 0x30))(),
              iVar8 < (int)(uint)uVar3; iVar8 = iVar8 + 1) {
            FUN_004b78a0(*(int *)(iVar9 + 0xc) + iVar10,
                         *(int *)(*(int *)(iVar9 + 8) + 0x24) + iVar10);
            iVar10 = iVar10 + 0x10;
          }
          pbVar1 = (byte *)(*(int *)(iVar9 + 8) + 0x2e);
          *pbVar1 = *pbVar1 | 4;
        }
        param_2 = param_2 + 1;
      } while (param_2 < (int)(uint)*(ushort *)(iVar2 + 8));
    }
    iVar9 = 0;
    if (*(short *)(iVar2 + 0x1c) != 0) {
      do {
        FUN_004b7c40(param_1 + 4);
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(iVar2 + 0x1c));
      return;
    }
  }
  return;
}


