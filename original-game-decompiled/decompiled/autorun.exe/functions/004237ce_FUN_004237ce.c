
/* ==== FUN_004237ce @ 004237ce ==== 
 * signature: undefined __register FUN_004237ce(int * param_1, int param_2)
 * body: 004237ce-004237cf
 */

void FUN_004237ce(int *param_1,int param_2)

{
  if (param_2 != param_1[0x16]) {
    FUN_0042379c(param_1);
    param_1[0x16] = param_2;
  }
  return;
}


