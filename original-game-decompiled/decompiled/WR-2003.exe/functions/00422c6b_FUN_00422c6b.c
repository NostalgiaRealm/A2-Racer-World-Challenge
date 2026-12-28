
/* ==== FUN_00422c6b @ 00422c6b ==== 
 * signature: undefined FUN_00422c6b(void)
 * body: 00422c6b-00422c72
 */

void __fastcall FUN_00422c6b(undefined4 param_1,char param_2)

{
  code *pcVar1;
  int unaff_ESI;
  
  *(char *)(unaff_ESI + -0x75) = *(char *)(unaff_ESI + -0x75) + param_2;
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}


