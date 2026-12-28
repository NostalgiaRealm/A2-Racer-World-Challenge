
/* ==== FUN_0044121d @ 0044121d ==== 
 * signature: undefined __register FUN_0044121d(HWND param_1, int param_2)
 * body: 0044121d-0044121f
 */

void FUN_0044121d(HWND param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = FUN_004411c8();
  if (bVar1) {
    FUN_004411f8('\0');
  }
  ShowWindow(param_1,param_2);
  if (bVar1) {
    FUN_004411f8('\x01');
  }
  return;
}


