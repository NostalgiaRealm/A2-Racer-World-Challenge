
/* ==== FUN_005d5f80 @ 005d5f80 ==== 
 * signature: undefined FUN_005d5f80(void)
 * body: 005d5f80-005d5fbe
 */

void __thiscall FUN_005d5f80(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00434240();
  *(undefined4 *)(param_1 + 0x30 + param_2 * 4) = 2;
  *(undefined4 *)(param_1 + 0x48 + param_2 * 4) = param_3;
  *(undefined4 *)(param_1 + 0x60 + param_2 * 4) = param_4;
  FUN_005d3ef0();
  return;
}


