
/* ==== FUN_0056c6c0 @ 0056c6c0 ==== 
 * signature: undefined FUN_0056c6c0(void)
 * body: 0056c6c0-0056c891
 */

void __fastcall FUN_0056c6c0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  
  if (*(int **)(param_1 + 0x1b4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1b4) + 0xbc))
              (param_1 + 0x84,param_1 + 0x134,param_1 + 0x140,param_1 + 0x14c,param_1 + 0x158);
    (**(code **)(**(int **)(param_1 + 0x1b4) + 0xb4))();
    iVar1 = *(int *)(param_1 + 0x180);
    if (((iVar1 != 0) && (bVar6 = (byte)*(undefined2 *)(iVar1 + 0xd4), (bVar6 >> 6 & 1) != 0)) &&
       ((-1 < (char)bVar6 || ((*(byte *)(iVar1 + 0x15) & 1) != 0)))) {
      piVar2 = *(int **)(*(int *)(param_1 + 0x1b4) + 8);
      if (piVar2 != (int *)0x0) {
        piVar2[1] = piVar2[1] + 1;
        cVar5 = (**(code **)(*piVar2 + 0x2c))(param_1);
        if (cVar5 == '\0') {
          FUN_00538780(0);
        }
      }
      FUN_00566fc0(param_1);
      piVar3 = *(int **)(*(int *)(param_1 + 0x1b4) + 8);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x30))();
      }
      FUN_00538780(piVar2);
      if (piVar2 != (int *)0x0) {
        FUN_00401960();
      }
    }
    uVar7 = 0;
    if (*(int *)(param_1 + 0x300) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x2f8) + uVar7 * 4);
        if (iVar1 != 0) {
          piVar2 = *(int **)(param_1 + 0x1b4);
          FUN_005b0eb0(*(undefined4 *)(iVar1 + 8));
          FUN_004f72f0(0);
          (**(code **)(*piVar2 + 0xd8))(iVar1);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x300));
    }
    uVar7 = 0;
    if (*(int *)(param_1 + 0x318) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x310) + uVar7 * 4);
        if (iVar1 != 0) {
          (**(code **)(**(int **)(param_1 + 0x1b4) + 0xdc))(iVar1);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x318));
    }
    (**(code **)(**(int **)(param_1 + 0x1b4) + 0xb8))();
    iVar1 = *(int *)(param_1 + 0x1b4);
    puVar4 = *(undefined4 **)(iVar1 + 0xc);
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = puVar4 + 1;
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        (**(code **)*puVar4)(1);
      }
    }
    *(undefined4 *)(iVar1 + 0xc) = 0;
    iVar1 = *(int *)(param_1 + 0x1b4);
    puVar4 = *(undefined4 **)(iVar1 + 0x10);
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = puVar4 + 1;
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        (**(code **)*puVar4)(1);
      }
    }
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  return;
}


