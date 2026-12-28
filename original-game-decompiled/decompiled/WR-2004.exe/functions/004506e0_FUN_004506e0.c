
/* ==== FUN_004506e0 @ 004506e0 ==== 
 * signature: undefined FUN_004506e0(void)
 * body: 004506e0-00450703
 */

uint __fastcall FUN_004506e0(int param_1)

{
  uint in_EAX;
  undefined4 *puVar1;
  
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x30) + 4))(); in_EAX = 0,
        puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[1]) {
      if (puVar1 == &DAT_0065897c) {
        return 0x658901;
      }
    }
  }
  return in_EAX & 0xffffff00;
}


