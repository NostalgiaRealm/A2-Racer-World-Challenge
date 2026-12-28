
/* ==== FUN_00429136 @ 00429136 ==== 
 * signature: undefined FUN_00429136(void)
 * body: 00429136-0042913f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00429136(undefined4 param_1,int param_2)

{
  uint in_EAX;
  
  *(undefined4 *)(param_2 + (in_EAX | 0x8a) * 4) = param_1;
  func_0x00424039();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


