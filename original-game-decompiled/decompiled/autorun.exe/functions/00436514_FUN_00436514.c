
/* ==== FUN_00436514 @ 00436514 ==== 
 * signature: undefined __register FUN_00436514(int * param_1, int param_2)
 * body: 00436514-0043654b
 */

void FUN_00436514(int *param_1,int param_2)

{
  param_1[0xb] = param_2;
  FUN_00436404(param_1);
  if ((PTR_DAT_00449da4[9] != '\0') && (param_2 != 0)) {
    if (*(char *)((int)param_1 + 0x35) == '\0') {
      FUN_00436498(param_1);
    }
    else {
      FUN_004369cc(param_1);
    }
  }
  return;
}


