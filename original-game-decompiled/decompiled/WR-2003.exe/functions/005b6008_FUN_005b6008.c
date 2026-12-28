
/* ==== FUN_005b6008 @ 005b6008 ==== 
 * signature: undefined FUN_005b6008(void)
 * body: 005b6008-005b6057
 */

/* WARNING: Removing unreachable block (ram,0x005b6047) */

void FUN_005b6008(void)

{
  int iVar1;
  int unaff_EBP;
  
  DAT_006674c8 = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if ((DAT_006674c8 & 0x80000000) == 0) {
    *(undefined4 *)(unaff_EBP + -4) = 2;
    iVar1 = cpuid_Version_info(1);
    DAT_006674c8 = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_005b6074();
    return;
  }
  DAT_006674c0 = 6;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return;
}


