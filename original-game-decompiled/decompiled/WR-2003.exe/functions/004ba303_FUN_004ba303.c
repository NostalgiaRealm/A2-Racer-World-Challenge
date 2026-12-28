
/* ==== FUN_004ba303 @ 004ba303 ==== 
 * signature: undefined FUN_004ba303(void)
 * body: 004ba303-004ba30f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004ba303(undefined4 param_1,int param_2)

{
  uint in_EAX;
  
  if ((int)(in_EAX & 0xffffff10) <= param_2) {
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


