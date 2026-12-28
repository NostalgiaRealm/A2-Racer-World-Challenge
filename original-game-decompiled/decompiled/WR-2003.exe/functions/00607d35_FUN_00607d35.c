
/* ==== FUN_00607d35 @ 00607d35 ==== 
 * signature: undefined FUN_00607d35(void)
 * body: 00607d35-00607d3f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00607d35(void)

{
  undefined4 uVar1;
  int extraout_ECX;
  
  uVar1 = func_0x005ba869();
  *(undefined4 *)(extraout_ECX + 0x7be90124) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


