
/* ==== FUN_0051b797 @ 0051b797 ==== 
 * signature: undefined FUN_0051b797(void)
 * body: 0051b797-0051b7f5
 */

void __fastcall FUN_0051b797(int *param_1)

{
  param_1[0x24] = param_1[0x24] - param_1[0x27];
  if (param_1[0x24] < param_1[0x25]) {
    param_1[0x24] = param_1[0x25];
  }
  FUN_0051b6de();
  (**(code **)(*param_1 + 0x14))();
  return;
}


