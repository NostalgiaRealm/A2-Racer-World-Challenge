
/* ==== FUN_00599653 @ 00599653 ==== 
 * signature: undefined FUN_00599653(void)
 * body: 00599653-0059965f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00599653(undefined4 param_1,undefined4 *param_2)

{
  undefined4 unaff_ESI;
  int unaff_EDI;
  
  (*(code *)*param_2)();
  *(undefined4 *)(unaff_EDI + 0x11c) = unaff_ESI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


