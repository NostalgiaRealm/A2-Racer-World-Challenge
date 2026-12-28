
/* ==== FUN_0041dac0 @ 0041dac0 ==== 
 * signature: undefined4 __register FUN_0041dac0(void)
 * body: 0041dac0-0041db35
 */

undefined4 FUN_0041dac0(void)

{
  undefined4 uVar1;
  int iVar2;
  int *in_stack_00000004;
  byte in_stack_00000008;
  
  if (DAT_0044a6de == '\0') {
    DAT_0044a6bc = (code *)FUN_0041d950(2,DAT_0044a6bc,"MonitorFromRect");
    uVar1 = (*DAT_0044a6bc)();
    return uVar1;
  }
  if ((in_stack_00000008 & 3) == 0) {
    if (in_stack_00000004[2] < 1) {
      return 0;
    }
    if (in_stack_00000004[3] < 1) {
      return 0;
    }
    iVar2 = (*DAT_0044a6b4)();
    if (iVar2 <= *in_stack_00000004) {
      return 0;
    }
    iVar2 = (*DAT_0044a6b4)();
    if (iVar2 <= in_stack_00000004[1]) {
      return 0;
    }
  }
  return 0x12340042;
}


