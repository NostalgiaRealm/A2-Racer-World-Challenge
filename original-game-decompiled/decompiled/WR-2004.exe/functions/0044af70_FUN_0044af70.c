
/* ==== FUN_0044af70 @ 0044af70 ==== 
 * signature: undefined FUN_0044af70(void)
 * body: 0044af70-0044af93
 */

uint __fastcall FUN_0044af70(int param_1)

{
  uint in_EAX;
  undefined4 *puVar1;
  
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x30) + 4))(); in_EAX = 0,
        puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[1]) {
      if (puVar1 == &DAT_0065885c) {
        return 0x658801;
      }
    }
  }
  return in_EAX & 0xffffff00;
}


