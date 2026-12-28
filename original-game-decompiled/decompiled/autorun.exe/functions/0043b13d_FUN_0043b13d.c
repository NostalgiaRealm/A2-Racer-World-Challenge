
/* ==== FUN_0043b13d @ 0043b13d ==== 
 * signature: undefined __register FUN_0043b13d(int * param_1, int * param_2)
 * body: 0043b13d-0043b13f
 */

void FUN_0043b13d(int *param_1,int *param_2)

{
  if (((param_2 != (int *)0x0) && ((*(byte *)(param_2 + 8) & 1) == 0)) &&
     ((*(byte *)(param_1 + 8) & 1) == 0)) {
    FUN_0043b158(param_1,param_2);
  }
  return;
}


