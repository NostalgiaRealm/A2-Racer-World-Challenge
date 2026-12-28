
/* ==== FUN_0052041c @ 0052041c ==== 
 * signature: undefined FUN_0052041c(void)
 * body: 0052041c-0052047a
 */

void __fastcall FUN_0052041c(int *param_1)

{
  param_1[0x24] = param_1[0x24] - param_1[0x27];
  if (param_1[0x24] < param_1[0x25]) {
    param_1[0x24] = param_1[0x25];
  }
  FUN_00520363();
  (**(code **)(*param_1 + 0x14))();
  return;
}


