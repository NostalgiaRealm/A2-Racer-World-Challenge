
/* ==== FUN_005ca6e0 @ 005ca6e0 ==== 
 * signature: undefined FUN_005ca6e0(void)
 * body: 005ca6e0-005ca934
 */

undefined4 __thiscall FUN_005ca6e0(int param_1,int param_2,char param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  if (*(char *)(param_1 + 0x1f) == '\0') {
    param_4 = 0;
  }
  if (param_2 == 0) {
    if (param_4 == -1) {
      uVar5 = 0;
      do {
        iVar3 = *(int *)(param_1 + 0x44);
        iVar1 = *(int *)(iVar3 + uVar5);
        while (iVar1 != 0) {
          puVar6 = *(undefined4 **)(iVar3 + uVar5);
          if (puVar6 != (undefined4 *)0x0) {
            *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - puVar6[5];
            (**(code **)(*(int *)*puVar6 + 8))((int *)*puVar6);
            *puVar6 = 0;
            puVar6[1] = 0;
            FUN_005cfed0(puVar6);
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
          }
          iVar3 = *(int *)(param_1 + 0x44);
          iVar1 = *(int *)(iVar3 + uVar5);
        }
        uVar5 = uVar5 + 4;
      } while (uVar5 < 0x400);
      if (param_3 != '\0') {
        puVar6 = *(undefined4 **)(param_1 + 0x48);
        while (puVar6 != (undefined4 *)0x0) {
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - puVar6[5];
          (**(code **)(*(int *)*puVar6 + 8))((int *)*puVar6);
          *puVar6 = 0;
          puVar6[1] = 0;
          FUN_005cfed0(puVar6);
          puVar6 = *(undefined4 **)(param_1 + 0x48);
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
        }
      }
      if (*(char *)(param_1 + 0x1f) != '\0') {
        uVar5 = 0;
        do {
          iVar3 = *(int *)(param_1 + 0x70);
          iVar1 = *(int *)(iVar3 + uVar5);
          while (iVar1 != 0) {
            puVar6 = *(undefined4 **)(iVar3 + uVar5);
            if (puVar6 != (undefined4 *)0x0) {
              *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) - puVar6[5];
              (**(code **)(*(int *)*puVar6 + 8))((int *)*puVar6);
              *puVar6 = 0;
              puVar6[1] = 0;
              FUN_005cfed0(puVar6);
              *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
            }
            iVar3 = *(int *)(param_1 + 0x70);
            iVar1 = *(int *)(iVar3 + uVar5);
          }
          uVar5 = uVar5 + 4;
        } while (uVar5 < 0x400);
        if ((param_3 != '\0') && (iVar3 = *(int *)(param_1 + 0x74), iVar3 != 0)) {
          do {
            FUN_005cfcc0(iVar3);
            iVar3 = *(int *)(param_1 + 0x74);
          } while (iVar3 != 0);
          return 1;
        }
      }
    }
    else {
      iVar3 = param_1 + 0x28 + param_4 * 0x2c;
      uVar5 = 0;
      do {
        iVar1 = *(int *)(iVar3 + 0x1c);
        iVar2 = *(int *)(iVar1 + uVar5);
        while (iVar2 != 0) {
          puVar6 = *(undefined4 **)(iVar1 + uVar5);
          if (puVar6 != (undefined4 *)0x0) {
            *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) - puVar6[5];
            (**(code **)(*(int *)*puVar6 + 8))((int *)*puVar6);
            *puVar6 = 0;
            puVar6[1] = 0;
            FUN_005cfed0(puVar6);
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
          }
          iVar1 = *(int *)(iVar3 + 0x1c);
          iVar2 = *(int *)(iVar1 + uVar5);
        }
        uVar5 = uVar5 + 4;
      } while (uVar5 < 0x400);
      if (param_3 != '\0') {
        iVar1 = *(int *)(iVar3 + 0x20);
        while (iVar1 != 0) {
          FUN_005cfcc0(iVar1);
          iVar1 = *(int *)(iVar3 + 0x20);
        }
      }
    }
  }
  else {
    piVar4 = *(int **)(param_2 + 0x20);
    if (piVar4 != (int *)0x0) {
      while (piVar4[3] != *(int *)(param_1 + 4)) {
        piVar4 = (int *)piVar4[1];
        if (piVar4 == (int *)0x0) {
          return 1;
        }
      }
      if ((piVar4 != (int *)0x0) && (iVar3 = (**(code **)(*piVar4 + 0x18))(), iVar3 != 0)) {
        piVar4 = (int *)(iVar3 + 0x5c);
        if ((*piVar4 != 0) && (piVar4 != (int *)0x0)) {
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - *(int *)(iVar3 + 0x70);
          (**(code **)(*(int *)*piVar4 + 8))((int *)*piVar4);
          *piVar4 = 0;
          *(undefined4 *)(iVar3 + 0x60) = 0;
          FUN_005cfed0(piVar4);
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
        }
        if (((*(char *)(param_1 + 0x1f) != '\0') &&
            (puVar6 = (undefined4 *)(iVar3 + 0x84), *(int *)(iVar3 + 0x84) != 0)) &&
           (puVar6 != (undefined4 *)0x0)) {
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) - *(int *)(iVar3 + 0x98);
          (**(code **)(*(int *)*puVar6 + 8))((int *)*puVar6);
          *puVar6 = 0;
          *(undefined4 *)(iVar3 + 0x88) = 0;
          FUN_005cfed0(puVar6);
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
          return 1;
        }
      }
    }
  }
  return 1;
}


