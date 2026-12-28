
/* ==== FUN_005973e0 @ 005973e0 ==== 
 * signature: undefined FUN_005973e0(void)
 * body: 005973e0-00597476
 */

undefined4 __thiscall FUN_005973e0(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(param_1);
  for (puVar1 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar3 * 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[2]) {
    cVar2 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(param_1,*puVar1);
    if (cVar2 != '\0') {
      return 0;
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
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    return 1;
  }
  uVar4 = (**(code **)(**(int **)(param_1 + 8) + 0x14))(param_2);
  return uVar4;
}


