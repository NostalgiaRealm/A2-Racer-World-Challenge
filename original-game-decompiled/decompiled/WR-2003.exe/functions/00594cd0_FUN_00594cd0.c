
/* ==== FUN_00594cd0 @ 00594cd0 ==== 
 * signature: undefined FUN_00594cd0(void)
 * body: 00594cd0-00594d55
 */

void __thiscall FUN_00594cd0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  
  iVar3 = *(int *)(param_2 + 0x84);
  *(int *)(param_2 + 0x84) = iVar3 + 1;
  for (iVar3 = *(int *)(*(int *)(param_2 + 0x78) + iVar3 * 4); iVar3 != 0; iVar3 = iVar3 + -1) {
    iVar4 = *(int *)(param_2 + 0x74);
    *(int *)(param_2 + 0x74) = iVar4 + 1;
    iVar4 = *(int *)(*(int *)(param_2 + 0x68) + iVar4 * 4);
    if (iVar4 == -1) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = *(int **)(*(int *)(param_2 + 0x34) + iVar4 * 4);
    }
    iVar4 = *(int *)(param_1 + 8);
    if (piVar7 != (int *)0x0) {
      iVar6 = (**(code **)(*piVar7 + 0x2c))();
      piVar2 = (int *)(iVar4 + 8 + iVar6 * 4);
      piVar7[1] = piVar7[1] + 1;
      puVar5 = (undefined4 *)*piVar2;
      if (puVar5 != (undefined4 *)0x0) {
        piVar1 = puVar5 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar5 != (undefined4 *)0x0)) {
          (**(code **)*puVar5)(1);
        }
      }
      *piVar2 = (int)piVar7;
    }
  }
  return;
}


