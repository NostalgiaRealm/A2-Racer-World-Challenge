
/* ==== FUN_005bf010 @ 005bf010 ==== 
 * signature: undefined FUN_005bf010(void)
 * body: 005bf010-005bf26d
 */

undefined4 __thiscall FUN_005bf010(int param_1,int param_2,char param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (*(char *)(param_1 + 0x1f) == '\0') {
    param_4 = 0;
  }
  if (param_2 == 0) {
    if (param_4 == -1) {
      uVar4 = 0;
      do {
        iVar2 = *(int *)(param_1 + 0x44);
        iVar1 = *(int *)(iVar2 + uVar4);
        while (iVar1 != 0) {
          puVar5 = *(undefined4 **)(iVar2 + uVar4);
          if (puVar5 != (undefined4 *)0x0) {
            *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - puVar5[5];
            (**(code **)(*(int *)*puVar5 + 8))((int *)*puVar5);
            *puVar5 = 0;
            puVar5[1] = 0;
            FUN_005c4760(puVar5);
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
          }
          iVar2 = *(int *)(param_1 + 0x44);
          iVar1 = *(int *)(iVar2 + uVar4);
        }
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0x400);
      if (param_3 != '\0') {
        puVar5 = *(undefined4 **)(param_1 + 0x48);
        while (puVar5 != (undefined4 *)0x0) {
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - puVar5[5];
          (**(code **)(*(int *)*puVar5 + 8))((int *)*puVar5);
          *puVar5 = 0;
          puVar5[1] = 0;
          FUN_005c4760(puVar5);
          puVar5 = *(undefined4 **)(param_1 + 0x48);
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
        }
      }
      if (*(char *)(param_1 + 0x1f) != '\0') {
        uVar4 = 0;
        do {
          iVar2 = *(int *)(param_1 + 0x70);
          iVar1 = *(int *)(iVar2 + uVar4);
          while (iVar1 != 0) {
            puVar5 = *(undefined4 **)(iVar2 + uVar4);
            if (puVar5 != (undefined4 *)0x0) {
              *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) - puVar5[5];
              (**(code **)(*(int *)*puVar5 + 8))((int *)*puVar5);
              *puVar5 = 0;
              puVar5[1] = 0;
              FUN_005c4760(puVar5);
              *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
            }
            iVar2 = *(int *)(param_1 + 0x70);
            iVar1 = *(int *)(iVar2 + uVar4);
          }
          uVar4 = uVar4 + 4;
        } while (uVar4 < 0x400);
        if ((param_3 != '\0') && (iVar2 = *(int *)(param_1 + 0x74), iVar2 != 0)) {
          do {
            FUN_005c4530(iVar2);
            iVar2 = *(int *)(param_1 + 0x74);
          } while (iVar2 != 0);
          return 1;
        }
      }
    }
    else {
      param_1 = param_4 * 0x2c + 0x28 + param_1;
      uVar4 = 0;
      do {
        iVar2 = *(int *)(param_1 + 0x1c);
        iVar1 = *(int *)(iVar2 + uVar4);
        while (iVar1 != 0) {
          puVar5 = *(undefined4 **)(iVar2 + uVar4);
          if (puVar5 != (undefined4 *)0x0) {
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - puVar5[5];
            (**(code **)(*(int *)*puVar5 + 8))((int *)*puVar5);
            *puVar5 = 0;
            puVar5[1] = 0;
            FUN_005c4760(puVar5);
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
          }
          iVar2 = *(int *)(param_1 + 0x1c);
          iVar1 = *(int *)(iVar2 + uVar4);
        }
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0x400);
      if (param_3 != '\0') {
        iVar2 = *(int *)(param_1 + 0x20);
        while (iVar2 != 0) {
          FUN_005c4530(iVar2);
          iVar2 = *(int *)(param_1 + 0x20);
        }
      }
    }
  }
  else {
    piVar3 = *(int **)(param_2 + 0x20);
    if (piVar3 != (int *)0x0) {
      while (piVar3[3] != *(int *)(param_1 + 4)) {
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) {
          return 1;
        }
      }
      if ((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0x18))(), iVar2 != 0)) {
        piVar3 = (int *)(iVar2 + 0x5c);
        if (*piVar3 != 0) {
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - *(int *)(iVar2 + 0x70);
          (**(code **)(*(int *)*piVar3 + 8))((int *)*piVar3);
          *piVar3 = 0;
          *(undefined4 *)(iVar2 + 0x60) = 0;
          FUN_005c4760(piVar3);
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
        }
        if (((*(char *)(param_1 + 0x1f) != '\0') &&
            (puVar5 = (undefined4 *)(iVar2 + 0x84), *(int *)(iVar2 + 0x84) != 0)) &&
           (puVar5 != (undefined4 *)0x0)) {
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) - *(int *)(iVar2 + 0x98);
          (**(code **)(*(int *)*puVar5 + 8))((int *)*puVar5);
          *puVar5 = 0;
          *(undefined4 *)(iVar2 + 0x88) = 0;
          FUN_005c4760(puVar5);
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
          return 1;
        }
      }
    }
  }
  return 1;
}


