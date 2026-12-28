
/* ==== FUN_005b5f70 @ 005b5f70 ==== 
 * signature: undefined FUN_005b5f70(void)
 * body: 005b5f70-005b5fb8
 */

/* WARNING: Removing unreachable block (ram,0x005b5fa9) */

void FUN_005b5f70(void)

{
  undefined4 *puVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0061fcd8;
  pcStack_10 = FUN_0055b764;
  local_14 = ExceptionList;
  DAT_006674c4 = 1;
  puVar1 = (undefined4 *)cpuid(0x80000000);
  DAT_006674c8 = *puVar1;
  local_8 = 0xffffffff;
  ExceptionList = &local_14;
  FUN_005b5fd8();
  return;
}


