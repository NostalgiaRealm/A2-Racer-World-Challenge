
/* ==== FUN_00504381 @ 00504381 ==== 
 * signature: undefined FUN_00504381(void)
 * body: 00504381-0050438f
 */

undefined4 __fastcall FUN_00504381(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  char *pcVar2;
  undefined4 in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  undefined3 uVar3;
  
  if (CONCAT22((short)((uint)param_2 >> 0x10),*(undefined2 *)(unaff_EDI + 0xc)) <= unaff_ESI) {
    return in_EAX;
  }
  uVar3 = (undefined3)((uint)in_EAX >> 8);
  pcVar2 = (char *)CONCAT31(uVar3,(char)in_EAX + -0x7c);
  pbVar1 = (byte *)(unaff_EBX + 0x74082444);
  *pbVar1 = *pbVar1 >> 5 | *pbVar1 << 3;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    return CONCAT31(uVar3,1);
  }
  return 0;
}


