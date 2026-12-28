
/* ==== FUN_00410e24 @ 00410e24 ==== 
 * signature: DWORD __register FUN_00410e24(int param_1, LPVOID param_2, DWORD param_3)
 * body: 00410e24-00410e33
 */

DWORD FUN_00410e24(int param_1,LPVOID param_2,DWORD param_3)

{
  DWORD DVar1;
  
  DVar1 = FUN_00407e84(*(HANDLE *)(param_1 + 4),param_2,param_3);
  if (DVar1 == 0xffffffff) {
    DVar1 = 0;
  }
  return DVar1;
}


