
/* ==== FUN_004464a4 @ 004464a4 ==== 
 * signature: undefined __register FUN_004464a4(int param_1, undefined * param_2, undefined * param_3)
 * body: 004464a4-004464d0
 */

void FUN_004464a4(int param_1,undefined *param_2,undefined *param_3)

{
  LPCSTR lpFileName;
  LPCSTR lpKeyName;
  LPCSTR lpAppName;
  LPCSTR lpString;
  
  lpFileName = FUN_00403e2c(*(undefined **)(param_1 + 4));
  lpString = (LPCSTR)0x0;
  lpKeyName = FUN_00403e2c(param_3);
  lpAppName = FUN_00403e2c(param_2);
  WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  return;
}


