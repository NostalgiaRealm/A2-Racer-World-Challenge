
/* ==== FUN_00427020 @ 00427020 ==== 
 * signature: undefined FUN_00427020(void)
 * body: 00427020-0042703c
 */

int FUN_00427020(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0xc) * 0x4b ^ *(uint *)(param_1 + 8);
  return ((int)uVar1 >> 8) * 0x3ff + uVar1;
}


