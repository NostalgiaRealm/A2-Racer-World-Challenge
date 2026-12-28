
/* ==== FUN_004879c0 @ 004879c0 ==== 
 * signature: undefined FUN_004879c0(void)
 * body: 004879c0-00487baf
 */

void __thiscall FUN_004879c0(int param_1,int *param_2,undefined1 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_EBX;
  uint uVar5;
  
  piVar1 = param_2;
  if (*(int *)(param_1 + 0x14) == 5) {
    if ((param_2 != (int *)0x0) &&
       (puVar2 = (undefined4 *)(**(code **)(*param_2 + 4))(), puVar2 != (undefined4 *)0x0)) {
      while (puVar2 != &DAT_00667190) {
        puVar2 = (undefined4 *)puVar2[1];
        if (puVar2 == (undefined4 *)0x0) {
          return;
        }
      }
      for (puVar2 = (undefined4 *)(**(code **)(*piVar1 + 4))();
          (puVar2 != (undefined4 *)0x0 && (puVar2 != &DAT_00666ff8));
          puVar2 = (undefined4 *)puVar2[1]) {
      }
      uVar5 = (uint)(piVar1[0x3d] != 0);
      if (piVar1[0x3e] != 0) {
        iVar3 = FUN_0048d920();
        uVar5 = uVar5 + iVar3;
      }
      if (uVar5 != 0) {
        iVar3 = piVar1[0x3d];
        while ((iVar3 != 0 && (iVar4 = FUN_004fe430(), iVar4 == 0))) {
          iVar3 = *(int *)(iVar3 + 0x18);
        }
        if (piVar1[0x3e] != 0) {
          do {
            do {
            } while (iVar3 == 0);
            do {
              iVar4 = FUN_004fe430();
              if (iVar4 != 0) break;
              iVar3 = *(int *)(iVar3 + 0x18);
            } while (iVar3 != 0);
          } while( true );
        }
      }
    }
  }
  else if (param_2 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_2 + 4))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00666ff8) {
        iVar3 = *(int *)(param_1 + 0x14);
        if (iVar3 == 0) {
          if ((char)piVar1[0x39] == '\0') break;
          *(undefined1 *)(piVar1 + 0x39) = 0;
        }
        else {
          if (iVar3 != 1) {
            if (iVar3 == 2) {
              *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
              *(undefined1 *)(piVar1 + 0x39) = 0;
              FUN_0057b750();
              if (piVar1[6] != 0) {
                *param_3 = 0;
                (**(code **)(*(int *)piVar1[6] + 0xa0))(&param_2,piVar1);
                if (unaff_EBX == (undefined4 *)0x0) {
                  return;
                }
                iVar3 = unaff_EBX[1];
                unaff_EBX[1] = iVar3 + -1;
                if (iVar3 + -1 != 0) {
                  return;
                }
                if (unaff_EBX == (undefined4 *)0x0) {
                  return;
                }
                (**(code **)*unaff_EBX)(1);
                return;
              }
            }
            break;
          }
          if ((char)piVar1[0x39] == '\x01') break;
          *(undefined1 *)(piVar1 + 0x39) = 1;
        }
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        break;
      }
    }
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 4))();
    if (puVar2 != (undefined4 *)0x0) {
      while (puVar2 != &DAT_00667190) {
        puVar2 = (undefined4 *)puVar2[1];
        if (puVar2 == (undefined4 *)0x0) {
          return;
        }
      }
      if (piVar1[0x3f] < 4) {
        if (*(int *)(param_1 + 0x14) == 3) {
          if ((char)piVar1[0x39] != '\0') {
            *(undefined1 *)(piVar1 + 0x39) = 0;
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          }
        }
        else if ((*(int *)(param_1 + 0x14) == 4) && ((char)piVar1[0x39] != '\x01')) {
          *(undefined1 *)(piVar1 + 0x39) = 1;
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          return;
        }
      }
    }
  }
  return;
}


