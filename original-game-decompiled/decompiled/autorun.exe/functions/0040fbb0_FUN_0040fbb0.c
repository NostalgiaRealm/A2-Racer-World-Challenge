
/* ==== FUN_0040fbb0 @ 0040fbb0 ==== 
 * signature: undefined __register FUN_0040fbb0(int * param_1)
 * body: 0040fbb0-0040fbc0
 */

void FUN_0040fbb0(int *param_1)

{
  param_1[1] = param_1[1] + -1;
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,0);
  }
  return;
}


