
/* ==== FUN_0050f4b5 @ 0050f4b5 ==== 
 * signature: undefined FUN_0050f4b5(void)
 * body: 0050f4b5-0050f4b7
 */

void __fastcall FUN_0050f4b5(char param_1,undefined4 param_2)

{
  char *pcVar1;
  char in_AL;
  undefined4 unaff_EBX;
  int unaff_ESI;
  char *unaff_EDI;
  char in_CF;
  char acStack_c [12];
  
  pcVar1 = (char *)(CONCAT31((int3)((uint)unaff_EBX >> 8),
                             ((char)unaff_EBX - (char)((uint)param_2 >> 8)) - in_CF) + -0xd);
  *pcVar1 = *pcVar1 + (char)param_2;
  *(char *)(unaff_ESI + -0x36ffaf0d) = *(char *)(unaff_ESI + -0x36ffaf0d) + param_1;
  acStack_c[unaff_ESI * 8] = acStack_c[unaff_ESI * 8] + in_AL;
  *unaff_EDI = *unaff_EDI + (char)((uint)unaff_EBX >> 8);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


