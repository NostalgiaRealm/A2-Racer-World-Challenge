
/* ==== FUN_00611c50 @ 00611c50 ==== 
 * signature: undefined FUN_00611c50(void)
 * body: 00611c50-00611c71
 */

void __thiscall FUN_00611c50(int param_1,char param_2)

{
  byte *pbVar1;
  ushort *puVar2;
  
  if (param_2 == '\0') {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x6c) + 0x14);
    *pbVar1 = *pbVar1 | 1;
    *(undefined4 *)(param_1 + 0x54) = 0;
    return;
  }
  puVar2 = (ushort *)(*(int *)(param_1 + 0x6c) + 0x14);
  *puVar2 = *puVar2 & 0xfffe;
  return;
}


