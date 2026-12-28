
/* ==== FUN_005ae548 @ 005ae548 ==== 
 * signature: undefined FUN_005ae548(void)
 * body: 005ae548-005ae597
 */

/* WARNING: Removing unreachable block (ram,0x005ae587) */

void FUN_005ae548(void)

{
  int iVar1;
  int unaff_EBP;
  
  DAT_00658e1c = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if ((DAT_00658e1c & 0x80000000) == 0) {
    *(undefined4 *)(unaff_EBP + -4) = 2;
    iVar1 = cpuid_Version_info(1);
    DAT_00658e1c = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_005ae5b4();
    return;
  }
  DAT_00658e14 = 6;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return;
}


