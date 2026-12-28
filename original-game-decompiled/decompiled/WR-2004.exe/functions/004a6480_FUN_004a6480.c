
/* ==== FUN_004a6480 @ 004a6480 ==== 
 * signature: undefined FUN_004a6480(void)
 * body: 004a6480-004a64c5
 */

bool FUN_004a6480(int param_1)

{
  BOOL BVar1;
  
  FUN_00475e60(param_1);
  FUN_00554de7(param_1 + 6,0x80);
  BVar1 = DeleteFileA((LPCSTR)(param_1 + 6));
  FUN_00475e70();
  return BVar1 != 0;
}


