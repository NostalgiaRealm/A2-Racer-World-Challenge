
/* ==== FUN_00439cc8 @ 00439cc8 ==== 
 * signature: undefined4 __register FUN_00439cc8(void)
 * body: 00439cc8-00439d28
 */

undefined4 FUN_00439cc8(void)

{
  BOOL BVar1;
  uint uVar2;
  HWND in_stack_00000004;
  
  if ((in_stack_00000004 != DAT_0044985c) && (in_stack_00000004 != *(HWND *)(DAT_0044a7c8 + 0x24)))
  {
    BVar1 = IsWindowVisible(in_stack_00000004);
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled(in_stack_00000004);
      if (BVar1 != 0) {
        uVar2 = GetWindowLongA(in_stack_00000004,-0x14);
        if ((uVar2 & 8) == 0) {
          if (DAT_00449860 == (HWND)0x0) {
            DAT_00449860 = in_stack_00000004;
          }
        }
        else if (DAT_00449864 == (HWND)0x0) {
          DAT_00449864 = in_stack_00000004;
        }
      }
    }
  }
  return 0xffffffff;
}


