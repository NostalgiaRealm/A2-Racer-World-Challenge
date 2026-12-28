
/* ==== FUN_00428290 @ 00428290 ==== 
 * signature: undefined FUN_00428290(void)
 * body: 00428290-004282c2
 */

int FUN_00428290(int *param_1)

{
  uint uVar1;
  uint local_8 [2];
  
  (**(code **)(*param_1 + 4))();
  uVar1 = local_8[0] ^ (uint)local_8 ^ (uint)param_1;
  return ((int)uVar1 >> 8) * 0x3ff + uVar1;
}


