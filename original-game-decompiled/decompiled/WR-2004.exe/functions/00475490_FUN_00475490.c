
/* ==== FUN_00475490 @ 00475490 ==== 
 * signature: undefined FUN_00475490(void)
 * body: 00475490-004754ca
 */

undefined4 __fastcall FUN_00475490(int *param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = 0x7fffffff;
  iVar1 = FUN_005546b1(*param_1 + 6,&DAT_0062af4c,&local_4);
  if ((iVar1 == 1) && (local_4 != 0x7fffffff)) {
    return 1;
  }
  return 0;
}


