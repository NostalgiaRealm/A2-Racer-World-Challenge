
/* ==== FUN_00427040 @ 00427040 ==== 
 * signature: undefined FUN_00427040(void)
 * body: 00427040-00427073
 */

void __thiscall FUN_00427040(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(uint *)(param_1 + 0x2c) & 0xfffffff0);
  *param_2 = puVar1 + ((*puVar1 & 0xfff) + 1) * -4;
  puVar1 = (uint *)(*(uint *)(param_1 + 0x48) & 0xfffffff0);
  param_2[1] = puVar1 + ((*puVar1 & 0xfff) + 1) * -4;
  return;
}


