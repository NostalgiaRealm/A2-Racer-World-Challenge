
/* ==== FUN_00559ec6 @ 00559ec6 ==== 
 * signature: undefined FUN_00559ec6(void)
 * body: 00559ec6-00559ec7
 */

void __fastcall FUN_00559ec6(undefined4 param_1)

{
  undefined4 in_EAX;
  char *pcVar1;
  int unaff_EBX;
  
  pcVar1 = (char *)CONCAT22((short)((uint)in_EAX >> 0x10),
                            CONCAT11((char)((uint)in_EAX >> 8) + (char)((uint)param_1 >> 8),
                                     (char)in_EAX));
  *pcVar1 = *pcVar1 + (char)in_EAX;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)param_1;
  return;
}


