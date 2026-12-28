
/* ==== FUN_0043db6c @ 0043db6c ==== 
 * signature: undefined __register FUN_0043db6c(int * param_1)
 * body: 0043db6c-0043dbad
 */

void FUN_0043db6c(int *param_1)

{
  WPARAM wParam;
  LPARAM lParam;
  
  if ((*(byte *)(param_1 + 0xb3) & 0x10) == 0) {
    FUN_00427f20((int)param_1);
  }
  else {
    lParam = 0;
    wParam = FUN_0042aafc(param_1);
    SendMessageA(*(HWND *)(*(int *)(DAT_0044a7c8 + 0x38) + 0x23c),0x221,wParam,lParam);
  }
  param_1[0x8f] = 0;
  return;
}


