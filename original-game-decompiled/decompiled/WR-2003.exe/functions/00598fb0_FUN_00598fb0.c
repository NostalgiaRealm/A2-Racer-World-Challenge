
/* ==== FUN_00598fb0 @ 00598fb0 ==== 
 * signature: undefined FUN_00598fb0(void)
 * body: 00598fb0-00599110
 */

int * __fastcall FUN_00598fb0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iStack_4;
  
  iStack_4 = param_1;
  piVar3 = (int *)FUN_00423d90(0x120);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_0056bac0();
    piVar3[0x39] = (int)&PTR_FUN_00615c5c;
    piVar3[0x3b] = 1;
    piVar3[0x3e] = 1;
    piVar3[0x3c] = 0;
    piVar3[0x3d] = 0;
    iVar4 = FUN_005be860(1);
    piVar3[0x3a] = iVar4;
    piVar3[0x3f] = 0;
    piVar3[0x40] = 0;
    FUN_0045ab20();
    piVar3[0x45] = 0;
    *piVar3 = (int)&PTR_FUN_0061e824;
    FUN_0045fd70(1,8);
    FUN_00576e00(piVar3,7,1,0);
    piVar3[0x47] = 0;
    *piVar3 = (int)&PTR_FUN_0061f410;
    piVar3[0x46] = 0;
    puVar1 = (undefined4 *)piVar3[0x47];
    if (puVar1 != (undefined4 *)0x0) {
      piVar2 = puVar1 + 1;
      *piVar2 = *piVar2 + -1;
      if ((*piVar2 == 0) && (puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
    }
    piVar3[0x47] = 0;
  }
  FUN_0056d040(piVar3);
  uVar6 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0xe8) + uVar6 * 4);
      if (piVar2 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar2 + 8))();
        (**(code **)(*piVar3 + 0xa8))(&iStack_4,uVar6,uVar5);
        if (iStack_4 != 0) {
          FUN_004019a0();
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0xf0));
  }
  piVar3[0x46] = *(int *)(param_1 + 0x118);
  iVar4 = (**(code **)(**(int **)(param_1 + 0x11c) + 8))();
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1 = (undefined4 *)piVar3[0x47];
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = puVar1 + 1;
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  piVar3[0x47] = iVar4;
  return piVar3;
}


