
/* ==== FUN_0042bd8c @ 0042bd8c ==== 
 * signature: undefined __register FUN_0042bd8c(int * param_1)
 * body: 0042bd8c-0042bdfe
 */

void FUN_0042bd8c(int *param_1)

{
  HWND pHVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  HDC hDC;
  tagRECT local_1c;
  HDC local_c;
  int *local_8;
  
  local_8 = param_1;
  pHVar1 = (HWND)FUN_0042aafc(param_1);
  local_c = GetWindowDC(pHVar1);
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd8;
  FUN_0040e724(0,0,local_8[0xe],&local_1c.left,local_8[0xf]);
  DrawEdge(local_c,&local_1c,1,0xf);
  *in_FS_OFFSET = uVar2;
  hDC = local_c;
  pHVar1 = (HWND)FUN_0042aafc(local_8);
  ReleaseDC(pHVar1,hDC);
  return;
}


