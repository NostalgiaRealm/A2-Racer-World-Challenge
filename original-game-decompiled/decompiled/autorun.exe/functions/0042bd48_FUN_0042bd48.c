
/* ==== FUN_0042bd48 @ 0042bd48 ==== 
 * signature: undefined __register FUN_0042bd48(int * param_1, int * param_2)
 * body: 0042bd48-0042bd81
 */

void FUN_0042bd48(int *param_1,int *param_2)

{
  FUN_00427bc0(param_1,param_2);
  param_2[1] = -0x7f800000;
  param_2[9] = param_2[9] | 0x800;
  if (DAT_0044a744 != '\0') {
    param_2[2] = 0x80;
  }
  FUN_00427b58(param_1,(uint *)(param_2 + 2));
  return;
}


