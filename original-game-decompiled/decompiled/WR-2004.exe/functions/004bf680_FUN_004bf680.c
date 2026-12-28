
/* ==== FUN_004bf680 @ 004bf680 ==== 
 * signature: undefined FUN_004bf680(void)
 * body: 004bf680-004bf69a
 */

void __thiscall FUN_004bf680(int param_1,int param_2)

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


