
/* ==== FUN_0050f8a0 @ 0050f8a0 ==== 
 * signature: undefined FUN_0050f8a0(void)
 * body: 0050f8a0-0050f8cb
 */

void FUN_0050f8a0(int *param_1)

{
  param_1[3] = 0x3f800000;
  *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) & 0xfff8 | 8;
  (**(code **)(*param_1 + 0x2c))(0xff7fffff);
  return;
}


