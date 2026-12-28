
/* ==== FUN_004453fd @ 004453fd ==== 
 * signature: undefined __register FUN_004453fd(int * param_1, int param_2)
 * body: 004453fd-00445418
 */

void FUN_004453fd(int *param_1,int param_2)

{
  param_1[0x80] = param_2;
  FUN_004275f4(param_1);
  (**(code **)(*param_1 + 0x74))();
  return;
}


