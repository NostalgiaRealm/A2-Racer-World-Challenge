
/* ==== FUN_00414434 @ 00414434 ==== 
 * signature: undefined FUN_00414434(void)
 * body: 00414434-0041443f
 */

void __fastcall FUN_00414434(int param_1)

{
  code *pcVar1;
  char in_CF;
  
  *(char *)(param_1 + 0xc71448) = *(char *)(param_1 + 0xc71448) + (char)param_1 + in_CF;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


