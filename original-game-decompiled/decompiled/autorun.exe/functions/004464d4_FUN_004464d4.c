
/* ==== FUN_004464d4 @ 004464d4 ==== 
 * signature: undefined __register FUN_004464d4(int param_1)
 * body: 004464d4-004464ec
 */

void FUN_004464d4(int param_1)

{
  LPCSTR lpFileName;
  
  lpFileName = FUN_00403e2c(*(undefined **)(param_1 + 4));
  WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,lpFileName);
  return;
}


