
/* ==== FUN_004b69f0 @ 004b69f0 ==== 
 * signature: undefined FUN_004b69f0(void)
 * body: 004b69f0-004b6a0a
 */

uint FUN_004b69f0(int param_1,int param_2)

{
  if (*(uint *)(param_1 + 8) < *(uint *)(param_2 + 8)) {
    return 0xffffffff;
  }
  return (uint)(*(uint *)(param_2 + 8) < *(uint *)(param_1 + 8));
}


