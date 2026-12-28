
/* ==== FUN_005904c0 @ 005904c0 ==== 
 * signature: undefined FUN_005904c0(void)
 * body: 005904c0-0059055c
 */

undefined4 __thiscall FUN_005904c0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_retaddr;
  
  piVar1 = (int *)(param_2 + 0x88);
  iVar4 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(param_1);
  for (puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar4 * 4); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[2]) {
    cVar3 = (**(code **)(*piVar1 + 8))(param_1,*puVar2);
    if (cVar3 != '\0') {
      return 0;
    }
    param_2 = unaff_retaddr;
  }
  FUN_005affc0(param_1,*(undefined4 *)(param_2 + 0x3c));
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005b26c0(*(undefined4 *)(param_2 + 0x3c),&stack0x00000000);
  if (param_1 != 0) {
    FUN_00401960();
  }
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    uVar5 = (**(code **)(**(int **)(param_1 + 8) + 0x14))(param_2);
    return uVar5;
  }
  return 1;
}


