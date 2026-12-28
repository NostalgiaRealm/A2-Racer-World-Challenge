
/* ==== FUN_00413b14 @ 00413b14 ==== 
 * signature: undefined __register FUN_00413b14(void)
 * body: 00413b14-00413b2f
 */

void FUN_00413b14(void)

{
  if (DAT_0044a648 != (HWND)0x0) {
    DestroyWindow(DAT_0044a648);
    DAT_0044a648 = (HWND)0x0;
  }
  return;
}


