
/* ==== FUN_004c3000 @ 004c3000 ==== 
 * signature: undefined FUN_004c3000(void)
 * body: 004c3000-004c301a
 */

void __thiscall FUN_004c3000(int param_1,int param_2)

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


