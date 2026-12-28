
/* ==== FUN_0055450e @ 0055450e ==== 
 * signature: undefined FUN_0055450e(void)
 * body: 0055450e-0055450f
 */

void __fastcall FUN_0055450e(undefined4 param_1)

{
  char *pcVar1;
  char *in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  
  *(byte *)(unaff_EBP + 0x55) = *(byte *)(unaff_EBP + 0x55) & (byte)in_EAX;
  *in_EAX = *in_EAX + (char)((uint)param_1 >> 8);
  *in_EAX = *in_EAX + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(unaff_EBP + 0x57 + (int)in_EAX * 2);
  *pcVar1 = *pcVar1 + (char)param_1;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1;
  return;
}


