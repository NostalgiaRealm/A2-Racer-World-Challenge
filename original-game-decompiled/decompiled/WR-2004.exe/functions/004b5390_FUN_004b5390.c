
/* ==== FUN_004b5390 @ 004b5390 ==== 
 * signature: undefined FUN_004b5390(void)
 * body: 004b5390-004b53aa
 */

uint FUN_004b5390(int param_1,int param_2)

{
  if (*(uint *)(param_1 + 4) < *(uint *)(param_2 + 4)) {
    return 0xffffffff;
  }
  return (uint)(*(uint *)(param_2 + 4) < *(uint *)(param_1 + 4));
}


