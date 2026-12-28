
/* ==== FUN_004b87d0 @ 004b87d0 ==== 
 * signature: undefined FUN_004b87d0(void)
 * body: 004b87d0-004b87ea
 */

uint FUN_004b87d0(int param_1,int param_2)

{
  if (*(uint *)(param_1 + 4) < *(uint *)(param_2 + 4)) {
    return 0xffffffff;
  }
  return (uint)(*(uint *)(param_2 + 4) < *(uint *)(param_1 + 4));
}


