
/* ==== FUN_006055c0 @ 006055c0 ==== 
 * signature: undefined FUN_006055c0(void)
 * body: 006055c0-006055df
 */

void __thiscall FUN_006055c0(int param_1,char param_2)

{
  byte *pbVar1;
  
  if (param_2 == '\0') {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x6c) + 0x14);
    *pbVar1 = *pbVar1 | 1;
    *(undefined4 *)(param_1 + 0x54) = 0;
    return;
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x6c) + 0x14);
  *pbVar1 = *pbVar1 & 0xfe;
  return;
}


