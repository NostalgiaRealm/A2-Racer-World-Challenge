
/* ==== FUN_00427990 @ 00427990 ==== 
 * signature: undefined FUN_00427990(void)
 * body: 00427990-004279c1
 */

int FUN_00427990(int *param_1)

{
  uint uVar1;
  uint local_8 [2];
  
  (**(code **)(*param_1 + 4))();
  uVar1 = local_8[0] ^ (uint)local_8 ^ (uint)param_1;
  return ((int)uVar1 >> 8) * 0x3ff + uVar1;
}


