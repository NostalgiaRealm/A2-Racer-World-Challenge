
/* ==== FUN_00538d10 @ 00538d10 ==== 
 * signature: undefined FUN_00538d10(void)
 * body: 00538d10-00538d3f
 */

void __thiscall FUN_00538d10(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x40) = *param_2;
  *(undefined4 *)(param_1 + 0x44) = param_2[1];
  *(undefined4 *)(param_1 + 0x48) = param_2[2];
  FUN_00538d60(1);
  return;
}


