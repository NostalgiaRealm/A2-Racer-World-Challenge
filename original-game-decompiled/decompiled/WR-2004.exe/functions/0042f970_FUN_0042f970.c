
/* ==== FUN_0042f970 @ 0042f970 ==== 
 * signature: undefined FUN_0042f970(void)
 * body: 0042f970-0042f98f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042f970(int *param_1)

{
  _DAT_00000000 = 0;
  *(uint *)(*param_1 + 0x14) = *(uint *)(*param_1 + 0x14) ^ 0x100;
  FUN_0042f860();
  return;
}


