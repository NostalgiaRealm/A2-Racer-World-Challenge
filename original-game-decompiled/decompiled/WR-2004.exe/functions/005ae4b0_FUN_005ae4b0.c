
/* ==== FUN_005ae4b0 @ 005ae4b0 ==== 
 * signature: undefined FUN_005ae4b0(void)
 * body: 005ae4b0-005ae4f8
 */

/* WARNING: Removing unreachable block (ram,0x005ae4e9) */

void FUN_005ae4b0(void)

{
  undefined4 *puVar1;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00613df8;
  pcStack_10 = FUN_00555c14;
  local_14 = ExceptionList;
  DAT_00658e18 = 1;
  puVar1 = (undefined4 *)cpuid(0x80000000);
  DAT_00658e1c = *puVar1;
  local_8 = 0xffffffff;
  ExceptionList = &local_14;
  FUN_005ae518();
  return;
}


