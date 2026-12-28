
/* ==== FUN_00516e55 @ 00516e55 ==== 
 * signature: undefined FUN_00516e55(void)
 * body: 00516e55-00516e5f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00516e55(undefined4 param_1)

{
  int iVar1;
  int unaff_EBX;
  char in_CF;
  
  *(char *)(unaff_EBX + 0x5d5e5fc6) = *(char *)(unaff_EBX + 0x5d5e5fc6) + (char)param_1 + in_CF;
  iVar1 = CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + (char)((uint)param_1 >> 8));
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


