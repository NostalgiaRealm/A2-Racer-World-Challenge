
/* ==== FUN_00581ebb @ 00581ebb ==== 
 * signature: undefined FUN_00581ebb(void)
 * body: 00581ebb-00581ebf
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00581ebb(undefined4 param_1,undefined2 param_2)

{
  undefined1 in_AL;
  int in_stack_00000010;
  char in_stack_00000018;
  
  out(param_2,in_AL);
  *(char *)(in_stack_00000010 + 0x49e95ec6) =
       *(char *)(in_stack_00000010 + 0x49e95ec6) + in_stack_00000018;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


