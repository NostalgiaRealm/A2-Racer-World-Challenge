
/* ==== FUN_004306b0 @ 004306b0 ==== 
 * signature: undefined FUN_004306b0(void)
 * body: 004306b0-004306d5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004306b0(int *param_1)

{
  _DAT_00000000 = 0;
  *(uint *)(*param_1 + 0x14) = *(uint *)(*param_1 + 0x14) ^ 0x100;
  FUN_00430590(param_1);
  return;
}


