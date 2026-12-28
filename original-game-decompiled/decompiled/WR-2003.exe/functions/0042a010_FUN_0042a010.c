
/* ==== FUN_0042a010 @ 0042a010 ==== 
 * signature: undefined FUN_0042a010(void)
 * body: 0042a010-0042a1c7
 */

void __thiscall FUN_0042a010(int *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  FUN_00423d00(param_2);
  uVar3 = (uint)*(ushort *)(param_2 + 0x16e);
  do {
    do {
      uVar3 = uVar3 - 1;
      if ((int)uVar3 < 0) {
        if (*(short *)((int)param_1 + 0xe) == 0) {
          iVar2 = *(int *)(*(int *)(param_2 + 0xc) + 8);
          piVar7 = (int *)(iVar2 + 0x14);
          if (0x7ffffff < *param_1 * 0x1000000) {
            piVar7 = (int *)(iVar2 + 0x1a4);
          }
          iVar2 = param_1[1];
          iVar4 = param_1[2];
          if (iVar2 == 0) {
            *piVar7 = iVar4;
          }
          else {
            *(int *)(iVar2 + 8) = iVar4;
          }
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = iVar2;
          }
          if (param_1 != (int *)0x0) {
            uVar3 = (uint)*(ushort *)((int)param_1 + 0x1e);
            while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
              iVar2 = *(int *)(param_1[8] + uVar3 * 4);
              if (iVar2 != 0) {
                FUN_00423d60();
                FUN_00423dd0(iVar2);
              }
            }
            FUN_00423d60();
            FUN_00423d60();
            piVar7 = (int *)param_1[4];
            if (piVar7 != param_1 + 5) {
              if (piVar7 != (int *)0x0) {
                FUN_00423dd0(piVar7);
              }
              param_1[4] = 0;
              *(undefined2 *)(param_1 + 3) = 0;
              *(undefined2 *)((int)param_1 + 0xe) = 0;
              FUN_00423dd0(param_1);
              return;
            }
            *(undefined2 *)((int)param_1 + 0xe) = 0;
            FUN_00423dd0(param_1);
          }
        }
        return;
      }
      iVar2 = *(int *)(*(int *)(param_2 + 0x170) + uVar3 * 4);
      iVar4 = *(ushort *)((int)param_1 + 0x1e) - 1;
      if (-1 < iVar4) {
        puVar6 = (undefined4 *)(param_1[8] + iVar4 * 4);
        do {
          if (*(int *)*puVar6 == iVar2) break;
          iVar4 = iVar4 + -1;
          puVar6 = puVar6 + -1;
        } while (-1 < iVar4);
      }
      iVar4 = *(int *)(param_1[8] + iVar4 * 4);
      iVar5 = *(ushort *)(iVar4 + 6) - 1;
      if (-1 < iVar5) {
        piVar7 = (int *)(*(int *)(iVar4 + 8) + iVar5 * 4);
        do {
          if (*piVar7 == param_2) break;
          iVar5 = iVar5 + -1;
          piVar7 = piVar7 + -1;
        } while (-1 < iVar5);
      }
      uVar1 = *(ushort *)(iVar4 + 6) - 1;
      *(ushort *)(iVar4 + 6) = uVar1;
      if (iVar5 < (int)(uint)uVar1) {
        do {
          *(undefined4 *)(*(int *)(iVar4 + 8) + iVar5 * 4) =
               *(undefined4 *)(*(int *)(iVar4 + 8) + 4 + iVar5 * 4);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)(uint)*(ushort *)(iVar4 + 6));
      }
    } while (*(short *)(iVar4 + 6) != 0);
    iVar4 = *(ushort *)((int)param_1 + 0x1e) - 1;
    if (-1 < iVar4) {
      puVar6 = (undefined4 *)(param_1[8] + iVar4 * 4);
      do {
        if (*(int *)*puVar6 == iVar2) break;
        iVar4 = iVar4 + -1;
        puVar6 = puVar6 + -1;
      } while (-1 < iVar4);
    }
    iVar2 = *(int *)(param_1[8] + iVar4 * 4);
    if (iVar2 != 0) {
      FUN_00423d60();
      FUN_00423dd0(iVar2);
    }
    FUN_0042b510(iVar4);
  } while( true );
}


