
/* ==== FUN_00441220 @ 00441220 ==== 
 * signature: undefined __register FUN_00441220(HWND param_1, int param_2)
 * body: 00441220-0044124e
 */

void FUN_00441220(HWND param_1,int param_2)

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


