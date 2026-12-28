
/* ==== FUN_00427080 @ 00427080 ==== 
 * signature: undefined FUN_00427080(void)
 * body: 00427080-00427094
 */

uint * __fastcall FUN_00427080(int param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(uint *)(param_1 + 0x14) & 0xfffffff0);
  return puVar1 + ((*puVar1 & 0xfff) + 1) * -4;
}


