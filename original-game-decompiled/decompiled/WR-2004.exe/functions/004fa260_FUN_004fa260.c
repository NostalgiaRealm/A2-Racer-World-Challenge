
/* ==== FUN_004fa260 @ 004fa260 ==== 
 * signature: undefined FUN_004fa260(void)
 * body: 004fa260-004fa27b
 */

undefined4 __thiscall FUN_004fa260(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x1c))) {
    return *(undefined4 *)(*(int *)(param_1 + 0x20) + param_2 * 4);
  }
  return 0xffffffff;
}


