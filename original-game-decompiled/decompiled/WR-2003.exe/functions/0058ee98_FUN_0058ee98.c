
/* ==== FUN_0058ee98 @ 0058ee98 ==== 
 * signature: undefined FUN_0058ee98(void)
 * body: 0058ee98-0058ee9f
 */

void __fastcall FUN_0058ee98(undefined4 param_1,char param_2)

{
  code *pcVar1;
  int unaff_EBX;
  int unaff_ESI;
  
  *(byte *)(unaff_EBX + 0x8c20cc4) = *(byte *)(unaff_EBX + 0x8c20cc4) | (char)unaff_ESI + 0x89U;
  *(char *)(unaff_ESI + -0x75) = *(char *)(unaff_ESI + -0x75) + param_2 + '\x02';
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}


