
/* ==== FUN_004d0490 @ 004d0490 ==== 
 * signature: undefined FUN_004d0490(void)
 * body: 004d0490-004d04b0
 */

void __thiscall FUN_004d0490(int param_1,char param_2)

{
  *(char *)(param_1 + 0x264) = param_2;
  if (param_2 == '\0') {
    *(undefined4 *)(*(int *)(param_1 + 0x94) + 200) = 0;
  }
  return;
}


