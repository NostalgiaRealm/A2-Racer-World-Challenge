
/* ==== FUN_00423b40 @ 00423b40 ==== 
 * signature: undefined FUN_00423b40(void)
 * body: 00423b40-00423ca8
 */

void __thiscall FUN_00423b40(int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_2 + 8);
  if (iVar7 != 0) {
    *(undefined4 *)(param_2 + 8) = 0;
    iVar3 = *(ushort *)(iVar7 + 0x22) - 1;
    if (-1 < iVar3) {
      piVar6 = (int *)(*(int *)(iVar7 + 0x24) + iVar3 * 4);
      do {
        if (*piVar6 == param_2) break;
        iVar3 = iVar3 + -1;
        piVar6 = piVar6 + -1;
      } while (-1 < iVar3);
    }
    uVar1 = *(ushort *)(iVar7 + 0x22) - 1;
    *(ushort *)(iVar7 + 0x22) = uVar1;
    if (iVar3 < (int)(uint)uVar1) {
      do {
        *(undefined4 *)(*(int *)(iVar7 + 0x24) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(iVar7 + 0x24) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(iVar7 + 0x22));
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
      uVar4 = FUN_004253c0(iVar7);
      FUN_00424db0(iVar7,uVar4);
      iVar3 = *(int *)(iVar7 + 0x14);
      if (iVar7 != 0) {
        if (iVar3 != 0) {
          iVar5 = *(ushort *)(iVar3 + 0x1a) - 1;
          if (-1 < iVar5) {
            piVar6 = (int *)(*(int *)(iVar3 + 0x1c) + iVar5 * 4);
            do {
              if (*piVar6 == iVar7) break;
              iVar5 = iVar5 + -1;
              piVar6 = piVar6 + -1;
            } while (-1 < iVar5);
          }
          uVar1 = *(ushort *)(iVar3 + 0x1a) - 1;
          *(ushort *)(iVar3 + 0x1a) = uVar1;
          if (iVar5 < (int)(uint)uVar1) {
            do {
              *(undefined4 *)(*(int *)(iVar3 + 0x1c) + iVar5 * 4) =
                   *(undefined4 *)(*(int *)(iVar3 + 0x1c) + 4 + iVar5 * 4);
              iVar5 = iVar5 + 1;
            } while (iVar5 < (int)(uint)*(ushort *)(iVar3 + 0x1a));
          }
        }
        sVar2 = *(short *)(iVar7 + 0x1a);
        while (sVar2 != 0) {
          if (**(int **)(iVar7 + 0x1c) != 0) {
            FUN_00423a70(1);
          }
          sVar2 = *(short *)(iVar7 + 0x1a);
        }
        iVar5 = *(int *)(iVar7 + 0x24);
        if (iVar5 != iVar7 + 0x28) {
          if (iVar5 != 0) {
            FUN_00423dd0(iVar5);
          }
          *(undefined4 *)(iVar7 + 0x24) = 0;
          *(undefined2 *)(iVar7 + 0x20) = 0;
        }
        *(undefined2 *)(iVar7 + 0x22) = 0;
        iVar5 = *(int *)(iVar7 + 0x1c);
        if (iVar5 != iVar7 + 0x20) {
          if (iVar5 != 0) {
            FUN_00423dd0(iVar5);
          }
          *(undefined4 *)(iVar7 + 0x1c) = 0;
          *(undefined2 *)(iVar7 + 0x18) = 0;
        }
        *(undefined2 *)(iVar7 + 0x1a) = 0;
        FUN_00423dd0(iVar7);
      }
      iVar7 = iVar3;
    } while (iVar3 != 0);
  }
  return;
}


