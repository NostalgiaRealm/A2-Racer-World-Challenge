
/* ==== FUN_00410e34 @ 00410e34 ==== 
 * signature: DWORD __register FUN_00410e34(int param_1, LPCVOID param_2, DWORD param_3)
 * body: 00410e34-00410e43
 */

DWORD FUN_00410e34(int param_1,LPCVOID param_2,DWORD param_3)

{
  DWORD DVar1;
  
  DVar1 = FUN_00407eb0(*(HANDLE *)(param_1 + 4),param_2,param_3);
  if (DVar1 == 0xffffffff) {
    DVar1 = 0;
  }
  return DVar1;
}


