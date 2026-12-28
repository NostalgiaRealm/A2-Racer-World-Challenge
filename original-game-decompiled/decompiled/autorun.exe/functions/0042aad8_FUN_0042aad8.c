
/* ==== FUN_0042aad8 @ 0042aad8 ==== 
 * signature: undefined __register FUN_0042aad8(int * param_1)
 * body: 0042aad8-0042aafb
 */

void FUN_0042aad8(int *param_1)

{
  if (param_1[0x53] == 0) {
    if ((int *)param_1[9] != (int *)0x0) {
      FUN_0042aad8((int *)param_1[9]);
    }
    (**(code **)(*param_1 + 0x8c))();
  }
  return;
}


