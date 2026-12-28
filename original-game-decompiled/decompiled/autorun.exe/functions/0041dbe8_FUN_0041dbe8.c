
/* ==== FUN_0041dbe8 @ 0041dbe8 ==== 
 * signature: undefined4 __register FUN_0041dbe8(void)
 * body: 0041dbe8-0041dc60
 */

undefined4 FUN_0041dbe8(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  byte in_stack_0000000c;
  
  if (DAT_0044a6df == '\0') {
    DAT_0044a6c0 = (code *)FUN_0041d950(3,DAT_0044a6c0,"MonitorFromPoint");
    uVar1 = (*DAT_0044a6c0)();
    return uVar1;
  }
  if ((in_stack_0000000c & 3) == 0) {
    if (in_stack_00000004 < 0) {
      return 0;
    }
    iVar2 = (*DAT_0044a6b4)();
    if (iVar2 <= in_stack_00000004) {
      return 0;
    }
    if (in_stack_00000008 < 0) {
      return 0;
    }
    iVar2 = (*DAT_0044a6b4)();
    if (iVar2 <= in_stack_00000008) {
      return 0;
    }
  }
  return 0x12340042;
}


