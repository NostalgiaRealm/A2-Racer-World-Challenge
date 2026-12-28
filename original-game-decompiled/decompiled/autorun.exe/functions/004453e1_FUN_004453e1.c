
/* ==== FUN_004453e1 @ 004453e1 ==== 
 * signature: undefined __register FUN_004453e1(int * param_1, int param_2)
 * body: 004453e1-004453e3
 */

void FUN_004453e1(int *param_1,int param_2)

{
  param_1[0x7f] = param_2;
  FUN_004275f4(param_1);
  (**(code **)(*param_1 + 0x74))();
  return;
}


