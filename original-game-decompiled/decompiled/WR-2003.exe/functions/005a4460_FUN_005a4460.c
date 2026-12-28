
/* ==== FUN_005a4460 @ 005a4460 ==== 
 * signature: undefined FUN_005a4460(void)
 * body: 005a4460-005a4482
 */

void __thiscall FUN_005a4460(int param_1,undefined4 param_2)

{
  *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) | 8;
  *(undefined4 *)(param_1 + 0x20) = 0xff7fffff;
  if (((byte)*(undefined2 *)(param_1 + 8) & 1) == 1) {
    *(undefined4 *)(param_1 + 0x1c) = param_2;
  }
  return;
}


