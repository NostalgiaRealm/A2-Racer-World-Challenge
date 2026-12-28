
/* ==== FUN_005a2990 @ 005a2990 ==== 
 * signature: undefined FUN_005a2990(void)
 * body: 005a2990-005a2a75
 */

void __thiscall FUN_005a2990(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  
  iVar4 = param_2;
  iVar6 = *(int *)(param_2 + 0x74);
  *(int *)(param_2 + 0x74) = iVar6 + 1;
  iVar6 = *(int *)(*(int *)(param_2 + 0x68) + iVar6 * 4);
  if (iVar6 == -1) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(*(int *)(param_2 + 0x34) + iVar6 * 4);
  }
  FUN_004e1fd0(uVar5);
  uVar5 = FUN_0059c800();
  FUN_005bb910(uVar5);
  iVar6 = *(int *)(param_2 + 0x84);
  *(int *)(param_2 + 0x84) = iVar6 + 1;
  uVar2 = *(uint *)(*(int *)(param_2 + 0x78) + iVar6 * 4);
  *(undefined4 *)(param_1 + 0x38) = 0;
  param_2 = 0;
  if (uVar2 != 0) {
    do {
      iVar6 = *(int *)(iVar4 + 0x84);
      *(int *)(iVar4 + 0x84) = iVar6 + 1;
      if (*(int *)(*(int *)(iVar4 + 0x78) + iVar6 * 4) != 0) {
        iVar6 = *(int *)(iVar4 + 0x74);
        *(int *)(iVar4 + 0x74) = iVar6 + 1;
        iVar6 = *(int *)(*(int *)(iVar4 + 0x68) + iVar6 * 4);
        if (iVar6 == -1) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(*(int *)(iVar4 + 0x34) + iVar6 * 4);
        }
        piVar7 = (int *)(*(int *)(*(int *)(param_1 + 0x24) + param_2 * 4) + 4);
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        puVar3 = (undefined4 *)*piVar7;
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
            (**(code **)*puVar3)(1);
          }
        }
        *piVar7 = iVar6;
        if (5 < param_2) {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 < uVar2);
  }
  return;
}


