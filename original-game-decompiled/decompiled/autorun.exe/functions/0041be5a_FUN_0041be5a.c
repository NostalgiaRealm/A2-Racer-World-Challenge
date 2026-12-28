
/* ==== FUN_0041be5a @ 0041be5a ==== 
 * signature: undefined __register FUN_0041be5a(void)
 * body: 0041be5a-0041bea2
 */

void FUN_0041be5a(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_c;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0044a668);
  uStackY_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_c;
  FUN_0041aa2c(*(int **)(*(int *)(unaff_EBP + -4) + 0x20));
  iVar1 = *(int *)(unaff_EBP + -8);
  *(int *)(*(int *)(unaff_EBP + -4) + 0x20) = iVar1;
  FUN_0041aa28(iVar1);
  *in_FS_OFFSET = uStackY_c;
  uStackY_c = 0x41bea2;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0044a668);
  return;
}


