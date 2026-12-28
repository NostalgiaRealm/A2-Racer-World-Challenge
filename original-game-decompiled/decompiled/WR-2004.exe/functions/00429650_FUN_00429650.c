
/* ==== FUN_00429650 @ 00429650 ==== 
 * signature: undefined FUN_00429650(void)
 * body: 00429650-004297e3
 */

void __thiscall FUN_00429650(char *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  FUN_00423590(param_2);
  uVar4 = (uint)*(ushort *)(param_2 + 0x16e);
  do {
    do {
      uVar4 = uVar4 - 1;
      if ((int)uVar4 < 0) {
        if (*(short *)(param_1 + 0xe) == 0) {
          iVar2 = *(int *)(*(int *)(param_2 + 0xc) + 8);
          piVar8 = (int *)(iVar2 + 0x14);
          if ('\a' < *param_1) {
            piVar8 = (int *)(iVar2 + 0x1a4);
          }
          iVar2 = *(int *)(param_1 + 4);
          iVar5 = *(int *)(param_1 + 8);
          if (iVar2 == 0) {
            *piVar8 = iVar5;
          }
          else {
            *(int *)(iVar2 + 8) = iVar5;
          }
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = iVar2;
          }
          uVar4 = (uint)*(ushort *)(param_1 + 0x1e);
          while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
            iVar2 = *(int *)(*(int *)(param_1 + 0x20) + uVar4 * 4);
            if (iVar2 != 0) {
              FUN_0043af90();
              thunk_FUN_00479b20(iVar2);
            }
          }
          FUN_0043af90();
          FUN_0043af90();
          pcVar3 = *(char **)(param_1 + 0x10);
          if (pcVar3 != param_1 + 0x14) {
            if (pcVar3 != (char *)0x0) {
              thunk_FUN_00479b20(pcVar3);
            }
            param_1[0x10] = '\0';
            param_1[0x11] = '\0';
            param_1[0x12] = '\0';
            param_1[0x13] = '\0';
            param_1[0xc] = '\0';
            param_1[0xd] = '\0';
          }
          param_1[0xe] = '\0';
          param_1[0xf] = '\0';
          thunk_FUN_00479b20(param_1);
        }
        return;
      }
      iVar2 = *(int *)(*(int *)(param_2 + 0x170) + uVar4 * 4);
      iVar5 = *(ushort *)(param_1 + 0x1e) - 1;
      if (-1 < iVar5) {
        puVar7 = (undefined4 *)(*(int *)(param_1 + 0x20) + iVar5 * 4);
        do {
          if (*(int *)*puVar7 == iVar2) break;
          iVar5 = iVar5 + -1;
          puVar7 = puVar7 + -1;
        } while (-1 < iVar5);
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0x20) + iVar5 * 4);
      iVar6 = *(ushort *)(iVar5 + 6) - 1;
      if (-1 < iVar6) {
        piVar8 = (int *)(*(int *)(iVar5 + 8) + iVar6 * 4);
        do {
          if (*piVar8 == param_2) break;
          iVar6 = iVar6 + -1;
          piVar8 = piVar8 + -1;
        } while (-1 < iVar6);
      }
      uVar1 = *(ushort *)(iVar5 + 6) - 1;
      *(ushort *)(iVar5 + 6) = uVar1;
      if (iVar6 < (int)(uint)uVar1) {
        do {
          *(undefined4 *)(*(int *)(iVar5 + 8) + iVar6 * 4) =
               *(undefined4 *)(*(int *)(iVar5 + 8) + 4 + iVar6 * 4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)(uint)*(ushort *)(iVar5 + 6));
      }
    } while (*(short *)(iVar5 + 6) != 0);
    iVar5 = *(ushort *)(param_1 + 0x1e) - 1;
    if (-1 < iVar5) {
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0x20) + iVar5 * 4);
      do {
        if (*(int *)*puVar7 == iVar2) break;
        iVar5 = iVar5 + -1;
        puVar7 = puVar7 + -1;
      } while (-1 < iVar5);
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x20) + iVar5 * 4);
    if (iVar2 != 0) {
      FUN_0043af90();
      thunk_FUN_00479b20(iVar2);
    }
    FUN_0042aa20(iVar5);
  } while( true );
}


