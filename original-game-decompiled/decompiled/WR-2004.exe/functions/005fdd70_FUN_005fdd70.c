
/* ==== FUN_005fdd70 @ 005fdd70 ==== 
 * signature: undefined FUN_005fdd70(void)
 * body: 005fdd70-005fdd92
 */

void __thiscall FUN_005fdd70(int param_1,char param_2)

{
  byte *pbVar1;
  
  if (param_2 == '\0') {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x90) + 0x14);
    *pbVar1 = *pbVar1 | 1;
    *(undefined4 *)(param_1 + 0x54) = 0;
    return;
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x90) + 0x14);
  *pbVar1 = *pbVar1 & 0xfe;
  return;
}


