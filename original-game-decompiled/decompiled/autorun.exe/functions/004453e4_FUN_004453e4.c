
/* ==== FUN_004453e4 @ 004453e4 ==== 
 * signature: undefined __register FUN_004453e4(int * param_1, int param_2)
 * body: 004453e4-004453fc
 */

void FUN_004453e4(int *param_1,int param_2)

{
  param_1[0x7f] = param_2;
  FUN_004275f4(param_1);
  (**(code **)(*param_1 + 0x74))();
  return;
}


