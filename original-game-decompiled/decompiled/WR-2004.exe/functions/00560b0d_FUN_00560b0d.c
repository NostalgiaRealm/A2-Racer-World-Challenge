
/* ==== FUN_00560b0d @ 00560b0d ==== 
 * signature: undefined FUN_00560b0d(void)
 * body: 00560b0d-00560b1b
 */

uint __fastcall FUN_00560b0d(int param_1)

{
  undefined4 in_EAX;
  
  return CONCAT31((int3)((uint)in_EAX >> 8),*(int *)(param_1 + 8) != 2) - 1U & 0xffffff20;
}


