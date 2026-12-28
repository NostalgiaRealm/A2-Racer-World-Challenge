
/* ==== FUN_00531aa6 @ 00531aa6 ==== 
 * signature: undefined FUN_00531aa6(void)
 * body: 00531aa6-00531b10
 */

void __thiscall FUN_00531aa6(undefined4 param_1,undefined4 param_2,int param_3)

{
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (0x26 < local_c) {
      FUN_00517146(param_2,&DAT_00657eb4,param_1);
      return;
    }
    if (param_3 == *(int *)(&DAT_0063cd98 + local_c * 8)) break;
    local_c = local_c + 1;
  }
  FUN_00517103(param_2,*(undefined4 *)(&DAT_0063cd9c + local_c * 8));
  return;
}


