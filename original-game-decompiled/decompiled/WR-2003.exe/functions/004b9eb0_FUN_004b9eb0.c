
/* ==== FUN_004b9eb0 @ 004b9eb0 ==== 
 * signature: undefined FUN_004b9eb0(void)
 * body: 004b9eb0-004b9eca
 */

uint FUN_004b9eb0(int param_1,int param_2)

{
  if (*(uint *)(param_1 + 8) < *(uint *)(param_2 + 8)) {
    return 0xffffffff;
  }
  return (uint)(*(uint *)(param_2 + 8) < *(uint *)(param_1 + 8));
}


