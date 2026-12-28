
/* ==== FUN_0041c240 @ 0041c240 ==== 
 * signature: undefined FUN_0041c240(void)
 * body: 0041c240-0041c262
 */

void __thiscall FUN_0041c240(int param_1,int param_2)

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


