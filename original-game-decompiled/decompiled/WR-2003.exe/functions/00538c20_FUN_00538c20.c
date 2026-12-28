
/* ==== FUN_00538c20 @ 00538c20 ==== 
 * signature: undefined FUN_00538c20(void)
 * body: 00538c20-00538c4f
 */

void __thiscall FUN_00538c20(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = *param_2;
  *(undefined4 *)(param_1 + 0x20) = param_2[1];
  *(undefined4 *)(param_1 + 0x24) = param_2[2];
  FUN_00538d60(1);
  return;
}


