
/* ==== FUN_004d4370 @ 004d4370 ==== 
 * signature: undefined FUN_004d4370(void)
 * body: 004d4370-004d4390
 */

void __thiscall FUN_004d4370(int param_1,char param_2)

{
  *(char *)(param_1 + 0x264) = param_2;
  if (param_2 == '\0') {
    *(undefined4 *)(*(int *)(param_1 + 0x94) + 200) = 0;
  }
  return;
}


