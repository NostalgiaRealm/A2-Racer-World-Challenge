
/* ==== FUN_0044644e @ 0044644e ==== 
 * signature: undefined __register FUN_0044644e(int param_1, undefined * param_2)
 * body: 0044644e-0044644f
 */

void FUN_0044644e(int param_1,undefined *param_2)

{
  LPCSTR lpFileName;
  LPCSTR lpAppName;
  BOOL BVar1;
  undefined4 uVar2;
  LPCSTR lpKeyName;
  LPCSTR lpString;
  undefined4 uStack_10;
  undefined1 uStack_c;
  
  lpFileName = FUN_00403e2c(*(undefined **)(param_1 + 4));
  lpString = (LPCSTR)0x0;
  lpKeyName = (LPCSTR)0x0;
  lpAppName = FUN_00403e2c(param_2);
  BVar1 = WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  if (BVar1 == 0) {
    uStack_10 = *(undefined4 *)(param_1 + 4);
    uStack_c = 0xb;
    uVar2 = FUN_0040ab60((int)&DAT_00406f30,'\x01',(undefined4 *)PTR_PTR_00449ce0,0,&uStack_10);
    FUN_004034b8(uVar2);
  }
  return;
}


