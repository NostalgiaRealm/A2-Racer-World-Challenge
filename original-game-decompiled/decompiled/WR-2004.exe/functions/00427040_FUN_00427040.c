
/* ==== FUN_00427040 @ 00427040 ==== 
 * signature: undefined FUN_00427040(void)
 * body: 00427040-0042706e
 */

int FUN_00427040(int *param_1)

{
  uint uVar1;
  int local_8 [2];
  
  (**(code **)(*param_1 + 8))();
  uVar1 = local_8[0] * 0x4b ^ (uint)local_8;
  return ((int)uVar1 >> 8) * 0x3ff + uVar1;
}


