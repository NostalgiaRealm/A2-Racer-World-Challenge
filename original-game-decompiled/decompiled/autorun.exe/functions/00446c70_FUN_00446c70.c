
/* ==== FUN_00446c70 @ 00446c70 ==== 
 * signature: DWORD __register FUN_00446c70(int param_1, undefined * param_2, LPBYTE param_3, undefined1 * param_4, DWORD param_5)
 * body: 00446c70-00446ce2
 */

DWORD FUN_00446c70(int param_1,undefined *param_2,LPBYTE param_3,undefined1 *param_4,DWORD param_5)

{
  DWORD DVar1;
  LPCSTR lpValueName;
  LSTATUS LVar2;
  undefined4 uVar3;
  LPDWORD lpReserved;
  DWORD *lpType;
  DWORD *lpcbData;
  undefined *local_10;
  undefined1 local_c;
  DWORD local_8;
  
  local_8 = 0;
  lpcbData = &param_5;
  lpType = &local_8;
  lpReserved = (LPDWORD)0x0;
  lpValueName = FUN_00403e2c(param_2);
  LVar2 = RegQueryValueExA(*(HKEY *)(param_1 + 4),lpValueName,lpReserved,lpType,param_3,lpcbData);
  if (LVar2 != 0) {
    local_c = 0xb;
    local_10 = param_2;
    uVar3 = FUN_0040ab60((int)&DAT_00446874,'\x01',(undefined4 *)PTR_PTR_00449db0,0,&local_10);
    FUN_004034b8(uVar3);
  }
  DVar1 = param_5;
  uVar3 = FUN_00446930(local_8);
  *param_4 = (char)uVar3;
  return DVar1;
}


