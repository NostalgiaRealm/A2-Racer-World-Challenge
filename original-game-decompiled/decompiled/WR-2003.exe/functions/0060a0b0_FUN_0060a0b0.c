
/* ==== FUN_0060a0b0 @ 0060a0b0 ==== 
 * signature: undefined FUN_0060a0b0(void)
 * body: 0060a0b0-0060a0d4
 */

void __thiscall FUN_0060a0b0(int param_1,char param_2)

{
  byte *pbVar1;
  ushort *puVar2;
  
  if (param_2 == '\0') {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x90) + 0x14);
    *pbVar1 = *pbVar1 | 1;
    *(undefined4 *)(param_1 + 0x54) = 0;
    return;
  }
  puVar2 = (ushort *)(*(int *)(param_1 + 0x90) + 0x14);
  *puVar2 = *puVar2 & 0xfffe;
  return;
}


