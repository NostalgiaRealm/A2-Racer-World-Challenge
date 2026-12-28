
/* ==== FUN_0041db50 @ 0041db50 ==== 
 * signature: undefined4 __register FUN_0041db50(void)
 * body: 0041db50-0041dbc9
 */

undefined4 FUN_0041db50(void)

{
  undefined4 uVar1;
  BOOL BVar2;
  HWND in_stack_00000004;
  uint in_stack_00000008;
  WINDOWPLACEMENT local_30;
  
  if (DAT_0044a6dd == '\0') {
    DAT_0044a6b8 = (code *)FUN_0041d950(1,DAT_0044a6b8,"MonitorFromWindow");
    uVar1 = (*DAT_0044a6b8)();
  }
  else if ((in_stack_00000008 & 3) == 0) {
    BVar2 = IsIconic(in_stack_00000004);
    if (BVar2 == 0) {
      GetWindowRect(in_stack_00000004,&local_30.rcNormalPosition);
    }
    else {
      GetWindowPlacement(in_stack_00000004,&local_30);
    }
    uVar1 = FUN_0041dac0();
  }
  else {
    uVar1 = 0x12340042;
  }
  return uVar1;
}


