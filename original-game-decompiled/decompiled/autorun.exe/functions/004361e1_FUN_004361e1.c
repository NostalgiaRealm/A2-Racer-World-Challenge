
/* ==== FUN_004361e1 @ 004361e1 ==== 
 * signature: undefined4 __register FUN_004361e1(int param_1)
 * body: 004361e1-00436285;0043628d-0043629e
 */

undefined4 FUN_004361e1(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  int local_8;
  
  pcStack_20 = (code *)0x436200;
  GetKeyState(0x10);
  pcStack_20 = (code *)0x436212;
  GetKeyState(0x11);
  local_8 = FUN_00435f3c(param_1);
  if (local_8 == 0) {
    return 0;
  }
  FUN_0041d768(DAT_0044a7bc);
  pcStack_20 = thunk_FUN_00403480;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00436090(&local_8,0,extraout_ECX,(int)&stack0xfffffffc);
  *in_FS_OFFSET = uStack_24;
  pcStack_20 = (code *)0x436285;
  uVar1 = FUN_0041d760(DAT_0044a7bc);
  return uVar1;
}


