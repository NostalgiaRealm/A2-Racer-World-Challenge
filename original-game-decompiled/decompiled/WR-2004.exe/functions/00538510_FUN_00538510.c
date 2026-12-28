
/* ==== FUN_00538510 @ 00538510 ==== 
 * signature: undefined FUN_00538510(void)
 * body: 00538510-00538578
 */

int FUN_00538510(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int local_14;
  int local_c;
  
  if (param_3 == -1) {
    local_14 = FUN_0050b210();
    local_14 = local_14 + -1;
  }
  else {
    local_14 = param_3;
  }
  local_c = param_2;
  while( true ) {
    if (local_14 < local_c) {
      return -1;
    }
    piVar1 = (int *)FUN_00538740(local_c);
    if (*piVar1 == *param_1) break;
    local_c = local_c + 1;
  }
  return local_c;
}


