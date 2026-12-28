
/* ==== FUN_00408138 @ 00408138 ==== 
 * signature: bool __register FUN_00408138(undefined * param_1)
 * body: 00408138-0040814f
 */

bool FUN_00408138(undefined *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  
  lpPathName = FUN_00403e2c(param_1);
  BVar1 = SetCurrentDirectoryA(lpPathName);
  return BVar1 != 0;
}


