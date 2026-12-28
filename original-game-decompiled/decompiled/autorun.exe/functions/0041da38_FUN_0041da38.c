
/* ==== FUN_0041da38 @ 0041da38 ==== 
 * signature: undefined __register FUN_0041da38(void)
 * body: 0041da38-0041daa3
 */

void FUN_0041da38(void)

{
  int iVar1;
  int in_stack_00000004;
  
  if (DAT_0044a6dc == '\0') {
    DAT_0044a6b4 = (code *)FUN_0041d950(0,DAT_0044a6b4,"GetSystemMetrics");
    (*DAT_0044a6b4)();
  }
  else {
    iVar1 = -1;
    if (in_stack_00000004 - 0x4cU < 2) {
      iVar1 = 0;
    }
    else if (in_stack_00000004 == 0x4e) {
      in_stack_00000004 = 0;
    }
    else if (in_stack_00000004 == 0x4f) {
      in_stack_00000004 = 1;
    }
    else if (in_stack_00000004 - 0x50U < 2) {
      iVar1 = 1;
    }
    if (iVar1 == -1) {
      GetSystemMetrics(in_stack_00000004);
    }
  }
  return;
}


