
/* ==== FUN_0051b7f6 @ 0051b7f6 ==== 
 * signature: undefined FUN_0051b7f6(void)
 * body: 0051b7f6-0051b854
 */

void __fastcall FUN_0051b7f6(int *param_1)

{
  param_1[0x24] = param_1[0x24] + param_1[0x27];
  if (param_1[0x26] < param_1[0x24]) {
    param_1[0x24] = param_1[0x26];
  }
  FUN_0051b6de();
  (**(code **)(*param_1 + 0x14))();
  return;
}


