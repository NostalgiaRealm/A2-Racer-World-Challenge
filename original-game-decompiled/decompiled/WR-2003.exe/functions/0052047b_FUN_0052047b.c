
/* ==== FUN_0052047b @ 0052047b ==== 
 * signature: undefined FUN_0052047b(void)
 * body: 0052047b-005204d9
 */

void __fastcall FUN_0052047b(int *param_1)

{
  param_1[0x24] = param_1[0x24] + param_1[0x27];
  if (param_1[0x26] < param_1[0x24]) {
    param_1[0x24] = param_1[0x26];
  }
  FUN_00520363();
  (**(code **)(*param_1 + 0x14))();
  return;
}


