
/* ==== FUN_00578400 @ 00578400 ==== 
 * signature: undefined FUN_00578400(void)
 * body: 00578400-005784f3
 */

void __thiscall FUN_00578400(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_8 [4];
  int local_4;
  
  uVar1 = param_2;
  local_4 = param_1;
  FUN_00567b00(param_2);
  FUN_004bf640(*(undefined4 *)(uVar1 + 0x48),&param_2,1);
  FUN_005afe60(&param_2);
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      FUN_004bf640(*(undefined4 *)(uVar1 + 0x48),local_8,1);
      FUN_005afe60(local_8);
      uVar2 = uVar2 + 1;
      param_1 = local_4;
    } while (uVar2 < param_2);
  }
  FUN_004bf640(*(undefined4 *)(uVar1 + 0x48),&param_2,1);
  FUN_005afe60(&param_2);
  if (param_2 != 0) {
    uVar2 = 0;
    do {
      FUN_004bf640(*(undefined4 *)(uVar1 + 0x48),&local_4,1);
      FUN_005afe60(&local_4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  (**(code **)(**(int **)(uVar1 + 0x48) + 8))(param_1 + 0x118,4);
  (**(code **)(**(int **)(uVar1 + 0x48) + 8))(param_1 + 0x140,4);
  return;
}


