
/* ==== FUN_0053d8d0 @ 0053d8d0 ==== 
 * signature: undefined FUN_0053d8d0(void)
 * body: 0053d8d0-0053d8dc
 */

int FUN_0053d8d0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int local_14;
  int local_c;
  
  if (param_3 == -1) {
    local_14 = FUN_004c25f0();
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
    piVar1 = (int *)FUN_0053d6b0(local_c);
    if (*piVar1 == *param_1) break;
    local_c = local_c + 1;
  }
  return local_c;
}


