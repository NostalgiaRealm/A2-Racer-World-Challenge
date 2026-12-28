
/* ==== FUN_004278e0 @ 004278e0 ==== 
 * signature: undefined FUN_004278e0(void)
 * body: 004278e0-00427901
 */

int FUN_004278e0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0xc) * 0x4b ^ *(uint *)(param_1 + 8);
  return ((int)uVar1 >> 8) * 0x3ff + uVar1;
}


