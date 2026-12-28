
/* ==== FUN_00444de2 @ 00444de2 ==== 
 * signature: undefined __register FUN_00444de2(int * param_1, char param_2)
 * body: 00444de2-00444df9
 */

void FUN_00444de2(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x139)) {
    *(char *)((int)param_1 + 0x139) = param_2;
    FUN_00444e3c(param_1);
  }
  return;
}


