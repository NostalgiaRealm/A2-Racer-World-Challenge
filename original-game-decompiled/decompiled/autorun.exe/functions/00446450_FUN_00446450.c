
/* ==== FUN_00446450 @ 00446450 ==== 
 * signature: undefined __register FUN_00446450(int param_1, undefined * param_2)
 * body: 00446450-004464a0
 */

void FUN_00446450(int param_1,undefined *param_2)

{
  LPCSTR lpFileName;
  LPCSTR lpAppName;
  BOOL BVar1;
  undefined4 uVar2;
  LPCSTR lpKeyName;
  LPCSTR lpString;
  undefined4 local_10;
  undefined1 local_c;
  
  lpFileName = FUN_00403e2c(*(undefined **)(param_1 + 4));
  lpString = (LPCSTR)0x0;
  lpKeyName = (LPCSTR)0x0;
  lpAppName = FUN_00403e2c(param_2);
  BVar1 = WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  if (BVar1 == 0) {
    local_10 = *(undefined4 *)(param_1 + 4);
    local_c = 0xb;
    uVar2 = FUN_0040ab60((int)&DAT_00406f30,'\x01',(undefined4 *)PTR_PTR_00449ce0,0,&local_10);
    FUN_004034b8(uVar2);
  }
  return;
}


