
/* ==== FUN_0041c393 @ 0041c393 ==== 
 * signature: undefined FUN_0041c393(void)
 * body: 0041c393-0041c39f
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0041c39f) overlaps instruction at (ram,0x0041c39b)
    */

void __fastcall FUN_0041c393(undefined4 *param_1)

{
  code *pcVar1;
  int unaff_ESI;
  bool in_ZF;
  
  if ((in_ZF) && (param_1 != (undefined4 *)0x0)) {
    *(char *)(unaff_ESI + -0x77) = *(char *)(unaff_ESI + -0x77) + (char)((uint)*param_1 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (**(code **)(unaff_ESI + -0x75))();
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}


