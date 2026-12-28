
/* ==== FUN_00444e22 @ 00444e22 ==== 
 * signature: undefined __register FUN_00444e22(int * param_1, char param_2)
 * body: 00444e22-00444e39
 */

void FUN_00444e22(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x13b)) {
    *(char *)((int)param_1 + 0x13b) = param_2;
    FUN_00444e3c(param_1);
  }
  return;
}


