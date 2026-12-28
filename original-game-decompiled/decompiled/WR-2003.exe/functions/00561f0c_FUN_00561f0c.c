
/* ==== FUN_00561f0c @ 00561f0c ==== 
 * signature: undefined FUN_00561f0c(void)
 * body: 00561f0c-00561f48
 */

void FUN_00561f0c(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0061d9a0;
  pcStack_10 = FUN_0055b764;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_00666864 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_00666864)();
  }
  local_8 = 0xffffffff;
  FUN_0055a62f();
  return;
}


