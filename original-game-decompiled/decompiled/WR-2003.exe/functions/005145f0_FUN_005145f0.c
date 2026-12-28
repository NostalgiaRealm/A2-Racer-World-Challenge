
/* ==== FUN_005145f0 @ 005145f0 ==== 
 * signature: undefined FUN_005145f0(void)
 * body: 005145f0-0051461b
 */

void FUN_005145f0(int *param_1)

{
  param_1[3] = 0x3f800000;
  *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) & 0xfff8 | 8;
  (**(code **)(*param_1 + 0x2c))(0xff7fffff);
  return;
}


