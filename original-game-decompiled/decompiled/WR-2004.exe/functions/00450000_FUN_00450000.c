
/* ==== FUN_00450000 @ 00450000 ==== 
 * signature: undefined FUN_00450000(void)
 * body: 00450000-00450023
 */

uint __fastcall FUN_00450000(int param_1)

{
  uint in_EAX;
  undefined4 *puVar1;
  
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x30) + 4))(); in_EAX = 0,
        puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[1]) {
      if (puVar1 == &DAT_00658750) {
        return 0x658701;
      }
    }
  }
  return in_EAX & 0xffffff00;
}


