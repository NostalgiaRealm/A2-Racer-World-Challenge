
/* ==== FUN_00446c6e @ 00446c6e ==== 
 * signature: DWORD __register FUN_00446c6e(int param_1, undefined * param_2, LPBYTE param_3, undefined1 * param_4, DWORD param_5)
 * body: 00446c6e-00446c6f
 */

DWORD FUN_00446c6e(int param_1,undefined *param_2,LPBYTE param_3,undefined1 *param_4,DWORD param_5)

{
  DWORD DVar1;
  LPCSTR lpValueName;
  LSTATUS LVar2;
  undefined4 uVar3;
  LPDWORD lpReserved;
  DWORD *lpType;
  DWORD *lpcbData;
  undefined *puStack_10;
  undefined1 uStack_c;
  DWORD DStack_8;
  
  DStack_8 = 0;
  lpcbData = &param_5;
  lpType = &DStack_8;
  lpReserved = (LPDWORD)0x0;
  lpValueName = FUN_00403e2c(param_2);
  LVar2 = RegQueryValueExA(*(HKEY *)(param_1 + 4),lpValueName,lpReserved,lpType,param_3,lpcbData);
  if (LVar2 != 0) {
    uStack_c = 0xb;
    puStack_10 = param_2;
    uVar3 = FUN_0040ab60((int)&DAT_00446874,'\x01',(undefined4 *)PTR_PTR_00449db0,0,&puStack_10);
    FUN_004034b8(uVar3);
  }
  DVar1 = param_5;
  uVar3 = FUN_00446930(DStack_8);
  *param_4 = (char)uVar3;
  return DVar1;
}


