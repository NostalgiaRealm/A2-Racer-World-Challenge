
/* ==== FUN_00413b12 @ 00413b12 ==== 
 * signature: undefined4 __register FUN_00413b12(undefined4 param_1)
 * body: 00413b12-00413b13
 */

undefined4 FUN_00413b12(undefined4 param_1)

{
  if (DAT_0044a648 != (HWND)0x0) {
    DestroyWindow(DAT_0044a648);
    param_1 = 0;
    DAT_0044a648 = (HWND)0x0;
  }
  return param_1;
}


