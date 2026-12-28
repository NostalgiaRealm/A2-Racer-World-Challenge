
/* ==== FUN_005cfcf7 @ 005cfcf7 ==== 
 * signature: undefined FUN_005cfcf7(void)
 * body: 005cfcf7-005cfcff
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x005cfced) */

void __fastcall FUN_005cfcf7(char *param_1)

{
  char in_AL;
  
  *param_1 = *param_1 + in_AL + -0x39;
  do {
    param_1 = (char *)(CONCAT22((short)((uint)param_1 >> 0x10),
                                CONCAT11((byte)((uint)param_1 >> 8) ^ (byte)param_1,(byte)param_1))
                      + -1);
  } while (param_1 != (char *)0x0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


