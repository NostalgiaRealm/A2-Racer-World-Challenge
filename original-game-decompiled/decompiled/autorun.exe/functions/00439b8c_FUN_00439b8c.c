
/* ==== FUN_00439b8c @ 00439b8c ==== 
 * signature: undefined4 __register FUN_00439b8c(void)
 * body: 00439b8c-00439bd8
 */

undefined4 FUN_00439b8c(void)

{
  BOOL BVar1;
  undefined4 *puVar2;
  HWND in_stack_00000004;
  
  if (in_stack_00000004 != DAT_0044985c) {
    BVar1 = IsWindowVisible(in_stack_00000004);
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled(in_stack_00000004);
      if (BVar1 != 0) {
        puVar2 = (undefined4 *)FUN_004026b8(8);
        *puVar2 = DAT_00449868;
        puVar2[1] = in_stack_00000004;
        DAT_00449868 = puVar2;
        EnableWindow(in_stack_00000004,0);
      }
    }
  }
  return 0xffffffff;
}


