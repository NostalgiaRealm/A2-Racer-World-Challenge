
/* ==== FUN_0056a280 @ 0056a280 ==== 
 * signature: undefined FUN_0056a280(void)
 * body: 0056a280-0056a323
 */

uint __thiscall FUN_0056a280(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int unaff_retaddr;
  
  piVar1 = (int *)(param_2 + 0x88);
  iVar3 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(param_1);
  for (puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar3 * 4); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[2]) {
    uVar4 = (**(code **)(*piVar1 + 8))(param_1,*puVar2);
    if ((char)uVar4 != '\0') {
      return uVar4 & 0xffffff00;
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
  if ((*(int *)(param_1 + 8) == 0) && (*(int **)(param_1 + 0x10) != (int *)0x0)) {
    uVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(param_2);
    return uVar4;
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 8) >> 8),1);
}


