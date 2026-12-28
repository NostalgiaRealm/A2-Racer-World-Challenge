
/* ==== FUN_0059d310 @ 0059d310 ==== 
 * signature: undefined FUN_0059d310(void)
 * body: 0059d310-0059d332
 */

void __thiscall FUN_0059d310(int param_1,undefined4 param_2)

{
  *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) | 8;
  *(undefined4 *)(param_1 + 0x20) = 0xff7fffff;
  if (((byte)*(undefined2 *)(param_1 + 8) & 1) == 1) {
    *(undefined4 *)(param_1 + 0x1c) = param_2;
  }
  return;
}


