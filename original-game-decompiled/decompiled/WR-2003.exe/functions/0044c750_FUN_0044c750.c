
/* ==== FUN_0044c750 @ 0044c750 ==== 
 * signature: undefined FUN_0044c750(void)
 * body: 0044c750-0044c773
 */

uint __fastcall FUN_0044c750(int param_1)

{
  uint in_EAX;
  undefined4 *puVar1;
  
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x30) + 4))(); in_EAX = 0,
        puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[1]) {
      if (puVar1 == &DAT_00666ec8) {
        return 0x666e01;
      }
    }
  }
  return in_EAX & 0xffffff00;
}


