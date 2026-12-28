
/* ==== FUN_004233d0 @ 004233d0 ==== 
 * signature: undefined FUN_004233d0(void)
 * body: 004233d0-00423533
 */

void __thiscall FUN_004233d0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_2 + 8);
  if (iVar7 != 0) {
    *(undefined4 *)(param_2 + 8) = 0;
    iVar2 = *(ushort *)(iVar7 + 0x22) - 1;
    if (-1 < iVar2) {
      piVar6 = (int *)(*(int *)(iVar7 + 0x24) + iVar2 * 4);
      do {
        if (*piVar6 == param_2) break;
        iVar2 = iVar2 + -1;
        piVar6 = piVar6 + -1;
      } while (-1 < iVar2);
    }
    uVar5 = *(ushort *)(iVar7 + 0x22) - 1;
    *(ushort *)(iVar7 + 0x22) = uVar5;
    if (iVar2 < (int)(uint)uVar5) {
      do {
        *(undefined4 *)(*(int *)(iVar7 + 0x24) + iVar2 * 4) =
             *(undefined4 *)(*(int *)(iVar7 + 0x24) + 4 + iVar2 * 4);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*(ushort *)(iVar7 + 0x22));
    }
    do {
      if (*(short *)(iVar7 + 0x22) != 0) {
        return;
      }
      if (*(short *)(iVar7 + 0x1a) != 0) {
        return;
      }
      if (*(int *)(iVar7 + 0x14) == 0) {
        *(undefined4 *)(param_1 + 0x178) = 0;
      }
      uVar3 = FUN_00424bb0(iVar7);
      FUN_004245b0(iVar7,uVar3);
      iVar2 = *(int *)(iVar7 + 0x14);
      if (iVar2 != 0) {
        iVar4 = *(ushort *)(iVar2 + 0x1a) - 1;
        if (-1 < iVar4) {
          piVar6 = (int *)(*(int *)(iVar2 + 0x1c) + iVar4 * 4);
          do {
            if (*piVar6 == iVar7) break;
            iVar4 = iVar4 + -1;
            piVar6 = piVar6 + -1;
          } while (-1 < iVar4);
        }
        uVar5 = *(ushort *)(iVar2 + 0x1a) - 1;
        *(ushort *)(iVar2 + 0x1a) = uVar5;
        if (iVar4 < (int)(uint)uVar5) {
          do {
            *(undefined4 *)(*(int *)(iVar2 + 0x1c) + iVar4 * 4) =
                 *(undefined4 *)(*(int *)(iVar2 + 0x1c) + 4 + iVar4 * 4);
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)(uint)*(ushort *)(iVar2 + 0x1a));
        }
      }
      sVar1 = *(short *)(iVar7 + 0x1a);
      while (sVar1 != 0) {
        if (**(int **)(iVar7 + 0x1c) != 0) {
          FUN_004232f0(1);
        }
        sVar1 = *(short *)(iVar7 + 0x1a);
      }
      iVar4 = *(int *)(iVar7 + 0x24);
      if (iVar4 != iVar7 + 0x28) {
        if (iVar4 != 0) {
          thunk_FUN_00479b20(iVar4);
        }
        *(undefined4 *)(iVar7 + 0x24) = 0;
        *(undefined2 *)(iVar7 + 0x20) = 0;
      }
      *(undefined2 *)(iVar7 + 0x22) = 0;
      iVar4 = *(int *)(iVar7 + 0x1c);
      if (iVar4 != iVar7 + 0x20) {
        if (iVar4 != 0) {
          thunk_FUN_00479b20(iVar4);
        }
        *(undefined4 *)(iVar7 + 0x1c) = 0;
        *(undefined2 *)(iVar7 + 0x18) = 0;
      }
      *(undefined2 *)(iVar7 + 0x1a) = 0;
      thunk_FUN_00479b20(iVar7);
      iVar7 = iVar2;
    } while (iVar2 != 0);
  }
  return;
}


