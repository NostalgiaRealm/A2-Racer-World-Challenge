
/* ==== FUN_0040faf2 @ 0040faf2 ==== 
 * signature: undefined __register FUN_0040faf2(int * param_1)
 * body: 0040faf2-0040faf3
 */

void FUN_0040faf2(int *param_1)

{
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,1);
  }
  param_1[1] = param_1[1] + 1;
  return;
}


