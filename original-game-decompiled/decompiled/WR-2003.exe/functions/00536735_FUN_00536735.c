
/* ==== FUN_00536735 @ 00536735 ==== 
 * signature: undefined FUN_00536735(void)
 * body: 00536735-0053679f
 */

void __thiscall FUN_00536735(undefined4 param_1,undefined4 param_2,int param_3)

{
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (0x26 < local_c) {
      FUN_0051bdd9(param_2,&DAT_006664f4,param_1);
      return;
    }
    if (param_3 == *(int *)(&DAT_0064aef8 + local_c * 8)) break;
    local_c = local_c + 1;
  }
  FUN_0051bd96(param_2,*(undefined4 *)(&DAT_0064aefc + local_c * 8));
  return;
}


