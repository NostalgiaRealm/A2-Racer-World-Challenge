
/* ==== FUN_004fed30 @ 004fed30 ==== 
 * signature: undefined FUN_004fed30(void)
 * body: 004fed30-004fed4b
 */

undefined4 __thiscall FUN_004fed30(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x1c))) {
    return *(undefined4 *)(*(int *)(param_1 + 0x20) + param_2 * 4);
  }
  return 0xffffffff;
}


