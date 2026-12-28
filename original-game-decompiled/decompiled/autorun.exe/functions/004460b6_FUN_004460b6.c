
/* ==== FUN_004460b6 @ 004460b6 ==== 
 * signature: undefined __register FUN_004460b6(int param_1, undefined * param_2, undefined * param_3, undefined * param_4)
 * body: 004460b6-004460b7
 */

void FUN_004460b6(int param_1,undefined *param_2,undefined *param_3,undefined *param_4)

{
  LPCSTR lpFileName;
  LPCSTR lpString;
  LPCSTR lpKeyName;
  LPCSTR lpAppName;
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  lpFileName = FUN_00403e2c(*(undefined **)(param_1 + 4));
  lpString = FUN_00403e2c(param_4);
  lpKeyName = FUN_00403e2c(param_3);
  lpAppName = FUN_00403e2c(param_2);
  BVar1 = WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  if (BVar1 == 0) {
    uStack_c = *(undefined4 *)(param_1 + 4);
    uStack_8 = 0xb;
    uVar2 = FUN_0040ab60((int)&DAT_00406f30,'\x01',(undefined4 *)PTR_PTR_00449ce0,0,&uStack_c);
    FUN_004034b8(uVar2);
  }
  return;
}


