
/* ==== FUN_004868e3 @ 004868e3 ==== 
 * signature: undefined FUN_004868e3(void)
 * body: 004868e3-004868ef
 */

void __fastcall FUN_004868e3(char param_1)

{
  int unaff_EBX;
  int unaff_ESI;
  
  *(char *)(unaff_EBX + 0x6de80c4e) = *(char *)(unaff_EBX + 0x6de80c4e) + param_1;
  *(char *)(unaff_ESI + 0x59) = *(char *)(unaff_ESI + 0x59) + (char)unaff_EBX;
  return;
}


