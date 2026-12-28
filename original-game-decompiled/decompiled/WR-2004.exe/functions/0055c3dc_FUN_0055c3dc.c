
/* ==== FUN_0055c3dc @ 0055c3dc ==== 
 * signature: undefined FUN_0055c3dc(void)
 * body: 0055c3dc-0055c418
 */

void FUN_0055c3dc(void)

{
  void *pvStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00611a80;
  pcStack_10 = FUN_00555c14;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if (DAT_00658224 != (code *)0x0) {
    local_8 = 1;
    ExceptionList = &pvStack_14;
    (*DAT_00658224)();
  }
  local_8 = 0xffffffff;
  FUN_00554adf();
  return;
}


