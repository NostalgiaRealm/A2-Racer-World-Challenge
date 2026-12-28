
/* ==== FUN_004b59f0 @ 004b59f0 ==== 
 * signature: undefined FUN_004b59f0(void)
 * body: 004b59f0-004b59ff
 */

undefined4 __fastcall FUN_004b59f0(int param_1)

{
  if (**(int **)(param_1 + 0x24) != 0) {
    return *(undefined4 *)(**(int **)(param_1 + 0x24) + 4);
  }
  return 0;
}


