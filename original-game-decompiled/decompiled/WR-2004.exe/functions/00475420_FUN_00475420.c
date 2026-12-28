
/* ==== FUN_00475420 @ 00475420 ==== 
 * signature: undefined FUN_00475420(void)
 * body: 00475420-00475461
 */

undefined4 __fastcall FUN_00475420(int *param_1)

{
  int iVar1;
  float local_4;
  
  local_4 = 3.4028235e+38;
  iVar1 = FUN_005546b1(*param_1 + 6,&DAT_006319a0,&local_4);
  if ((iVar1 == 1) && (local_4 != 3.4028235e+38)) {
    return 1;
  }
  return 0;
}


