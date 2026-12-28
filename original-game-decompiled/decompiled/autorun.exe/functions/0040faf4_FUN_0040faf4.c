
/* ==== FUN_0040faf4 @ 0040faf4 ==== 
 * signature: undefined __register FUN_0040faf4(int * param_1)
 * body: 0040faf4-0040fb0a
 */

void FUN_0040faf4(int *param_1)

{
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,1);
  }
  param_1[1] = param_1[1] + 1;
  return;
}


