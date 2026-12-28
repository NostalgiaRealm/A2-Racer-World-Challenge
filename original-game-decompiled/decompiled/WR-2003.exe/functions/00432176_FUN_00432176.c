
/* ==== FUN_00432176 @ 00432176 ==== 
 * signature: undefined FUN_00432176(void)
 * body: 00432176-0043217f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00432176(undefined4 param_1,int param_2)

{
  int unaff_EBX;
  
  (**(code **)(param_2 + 8))();
  *(int *)(unaff_EBX + -0x74a0fb3c) = *(int *)(unaff_EBX + -0x74a0fb3c) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


