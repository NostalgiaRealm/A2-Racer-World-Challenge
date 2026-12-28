
/* ==== FUN_004267c0 @ 004267c0 ==== 
 * signature: undefined FUN_004267c0(void)
 * body: 004267c0-004267d4
 */

uint * __fastcall FUN_004267c0(int param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(uint *)(param_1 + 0x14) & 0xfffffff0);
  return puVar1 + ((*puVar1 & 0xfff) + 1) * -4;
}


