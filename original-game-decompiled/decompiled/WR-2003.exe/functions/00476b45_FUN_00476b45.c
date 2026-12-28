
/* ==== FUN_00476b45 @ 00476b45 ==== 
 * signature: undefined FUN_00476b45(void)
 * body: 00476b45-00476b4d
 */

char FUN_00476b45(void)

{
  byte *pbVar1;
  int in_EAX;
  int unaff_EBX;
  
  pbVar1 = (byte *)(unaff_EBX + in_EAX * 4);
  *pbVar1 = *pbVar1 << 1 | *pbVar1 >> 7;
  return (char)in_EAX + ';';
}


