
/* ==== FUN_00444e0c @ 00444e0c ==== 
 * signature: undefined __register FUN_00444e0c(int * param_1, char param_2)
 * body: 00444e0c-00444e21
 */

void FUN_00444e0c(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x4e]) {
    *(char *)(param_1 + 0x4e) = param_2;
    FUN_00444e3c(param_1);
  }
  return;
}


