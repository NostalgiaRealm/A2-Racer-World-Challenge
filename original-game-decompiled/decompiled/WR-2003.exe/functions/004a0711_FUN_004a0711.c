
/* ==== FUN_004a0711 @ 004a0711 ==== 
 * signature: undefined FUN_004a0711(void)
 * body: 004a0711-004a071f
 */

void __fastcall FUN_004a0711(undefined4 param_1)

{
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + 0x80 + unaff_EDI * 4) = param_1;
  FUN_004a06e7();
  return;
}


