
/* ==== FUN_00436b0e @ 00436b0e ==== 
 * signature: undefined __register FUN_00436b0e(int * param_1)
 * body: 00436b0e-00436b0f
 */

void FUN_00436b0e(int *param_1)

{
  (**(code **)(*param_1 + 0x38))(param_1,0,0,0);
  if ((HWND)param_1[0xb] != (HWND)0x0) {
    SendMessageA((HWND)param_1[0xb],0xb015,0,0);
  }
  return;
}


