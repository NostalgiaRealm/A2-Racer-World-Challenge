
/* ==== FUN_004c755b @ 004c755b ==== 
 * signature: undefined FUN_004c755b(void)
 * body: 004c755b-004c755f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_004c755b(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte in_AL;
  
  out(0xff,in_AL & 0x10);
  *(int *)(param_3 + -0x74aaf714) = *(int *)(param_3 + -0x74aaf714) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


