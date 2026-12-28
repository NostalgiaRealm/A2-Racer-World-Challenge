
/* ==== FUN_004b8e40 @ 004b8e40 ==== 
 * signature: undefined FUN_004b8e40(void)
 * body: 004b8e40-004b8e4f
 */

undefined4 __fastcall FUN_004b8e40(int param_1)

{
  if (**(int **)(param_1 + 0x24) != 0) {
    return *(undefined4 *)(**(int **)(param_1 + 0x24) + 4);
  }
  return 0;
}


