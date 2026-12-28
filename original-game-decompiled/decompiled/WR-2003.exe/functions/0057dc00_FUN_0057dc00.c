
/* ==== FUN_0057dc00 @ 0057dc00 ==== 
 * signature: undefined FUN_0057dc00(void)
 * body: 0057dc00-0057dcf1
 */

void __thiscall FUN_0057dc00(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_8 [4];
  int local_4;
  
  uVar1 = param_2;
  local_4 = param_1;
  FUN_0056d1c0(param_2);
  FUN_0045b8a0(*(undefined4 *)(uVar1 + 0x48),&param_2,1);
  FUN_005ba820(&param_2);
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      FUN_0045b8a0(*(undefined4 *)(uVar1 + 0x48),local_8,1);
      FUN_005ba820(local_8);
      uVar2 = uVar2 + 1;
      param_1 = local_4;
    } while (uVar2 < param_2);
  }
  FUN_0045b8a0(*(undefined4 *)(uVar1 + 0x48),&param_2,1);
  FUN_005ba820(&param_2);
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      FUN_0045b8a0(*(undefined4 *)(uVar1 + 0x48),&local_4,1);
      FUN_005ba820(&local_4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  (**(code **)(**(int **)(uVar1 + 0x48) + 8))(param_1 + 0x118,4);
  (**(code **)(**(int **)(uVar1 + 0x48) + 8))(param_1 + 0x140,4);
  return;
}


