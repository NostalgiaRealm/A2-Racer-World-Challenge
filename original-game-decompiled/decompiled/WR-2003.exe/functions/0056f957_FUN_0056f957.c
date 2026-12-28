
/* ==== FUN_0056f957 @ 0056f957 ==== 
 * signature: undefined FUN_0056f957(void)
 * body: 0056f957-0056f95f
 */

uint __thiscall FUN_0056f957(int *param_1,int param_2)

{
  undefined4 *puVar1;
  char in_AL;
  int iVar2;
  uint uVar3;
  undefined1 uStack0000001d;
  
  if (in_AL != '\0') {
    uStack0000001d = 0;
    uVar3 = (**(code **)(*param_1 + 0xc))();
    return uVar3;
  }
  iVar2 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(param_1);
  for (puVar1 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar2 * 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[2]) {
    uVar3 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(param_1,*puVar1);
    if ((char)uVar3 != '\0') {
      return uVar3 & 0xffffff00;
    }
  }
  FUN_005ba970(param_1,*(undefined4 *)(param_2 + 0x3c));
  if (param_1 != (int *)0x0) {
    param_1[1] = param_1[1] + 1;
  }
  FUN_005bd6c0(*(undefined4 *)(param_2 + 0x3c),&stack0x00000000);
  if (param_1 != (int *)0x0) {
    FUN_004019a0();
  }
  if ((param_1[2] == 0) && ((int *)param_1[4] != (int *)0x0)) {
    uVar3 = (**(code **)(*(int *)param_1[4] + 0x14))(param_2);
    return uVar3;
  }
  return CONCAT31((int3)((uint)param_1[2] >> 8),1);
}


