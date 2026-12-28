
/* ==== FUN_004780d7 @ 004780d7 ==== 
 * signature: undefined FUN_004780d7(void)
 * body: 004780d7-004780d7;004780d9-004780dd
 */

void __fastcall FUN_004780d7(int param_1)

{
  char *pcVar1;
  undefined6 uVar2;
  undefined4 in_EAX;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = in_EAX;
  uVar2 = *(undefined6 *)(unaff_EBX + param_1 * 4);
  pcVar1 = (char *)((int)uVar2 + 0x5ec68b06);
  *pcVar1 = *pcVar1 + (char)uVar2;
  return;
}


