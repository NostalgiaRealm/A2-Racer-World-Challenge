
/* ==== FUN_0041bc70 @ 0041bc70 ==== 
 * signature: undefined FUN_0041bc70(void)
 * body: 0041bc70-0041bc92
 */

void __thiscall FUN_0041bc70(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
    return;
  }
  if (param_2 == 1) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffe;
  }
  return;
}


