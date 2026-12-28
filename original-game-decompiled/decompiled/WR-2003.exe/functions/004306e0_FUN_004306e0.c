
/* ==== FUN_004306e0 @ 004306e0 ==== 
 * signature: undefined FUN_004306e0(void)
 * body: 004306e0-004306fb
 */

void FUN_004306e0(int *param_1)

{
  *(uint *)(*param_1 + 0x14) = *(uint *)(*param_1 + 0x14) ^ 0x100;
  FUN_004303f0(param_1);
  return;
}


