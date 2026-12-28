
/* ==== FUN_0056f730 @ 0056f730 ==== 
 * signature: undefined FUN_0056f730(void)
 * body: 0056f730-0056f7cd
 */

uint __thiscall FUN_0056f730(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(param_1);
  for (puVar1 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar2 * 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[2]) {
    uVar3 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(param_1,*puVar1);
    if ((char)uVar3 != '\0') {
      return uVar3 & 0xffffff00;
    }
  }
  FUN_005ba970(param_1,*(undefined4 *)(param_2 + 0x3c));
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  FUN_005bd6c0(*(undefined4 *)(param_2 + 0x3c),&stack0x00000000);
  if (param_1 != 0) {
    FUN_004019a0();
  }
  if ((*(int *)(param_1 + 8) == 0) && (*(int **)(param_1 + 0x10) != (int *)0x0)) {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(param_2);
    return uVar3;
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 8) >> 8),1);
}


