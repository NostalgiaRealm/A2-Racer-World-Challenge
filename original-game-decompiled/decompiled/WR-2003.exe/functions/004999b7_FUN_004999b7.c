
/* ==== FUN_004999b7 @ 004999b7 ==== 
 * signature: undefined FUN_004999b7(void)
 * body: 004999b7-004999bf
 */

/* WARNING: Control flow encountered bad instruction data */

undefined4 __fastcall FUN_004999b7(int param_1)

{
  char in_SF;
  char in_OF;
  float10 in_ST0;
  
  if (in_OF == in_SF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((float10)0.001 < in_ST0) && (*(float *)(param_1 + 0x14) <= 0.001)) {
    return 1;
  }
  return 0;
}


