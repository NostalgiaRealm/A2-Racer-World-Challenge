
/* ==== FUN_0042ac1a @ 0042ac1a ==== 
 * signature: undefined __register FUN_0042ac1a(int param_1, int param_2)
 * body: 0042ac1a-0042ac38
 */

void FUN_0042ac1a(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 300)) {
    *(int *)(param_1 + 300) = param_2;
    FUN_004259c8(param_1,0xb03b,0,0);
  }
  return;
}


