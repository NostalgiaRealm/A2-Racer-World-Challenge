
/* ==== FUN_0054e221 @ 0054e221 ==== 
 * signature: undefined FUN_0054e221(void)
 * body: 0054e221-0054e22f
 */

void __fastcall FUN_0054e221(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  int unaff_ESI;
  
  pbVar1 = (byte *)(unaff_ESI + 0x66);
  bVar2 = (byte)param_1 & 7;
  *pbVar1 = *pbVar1 << bVar2 | *pbVar1 >> 8 - bVar2;
  if (*(int *)(param_1 + 0x18) <= unaff_ESI) {
    return;
  }
  *(undefined4 *)(unaff_ESI + 0x180) = 0;
  return;
}


