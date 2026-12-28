
/* ==== FUN_005fe520 @ 005fe520 ==== 
 * signature: undefined FUN_005fe520(void)
 * body: 005fe520-005fe554
 */

void __thiscall FUN_005fe520(int param_1,char param_2)

{
  ushort *puVar1;
  byte *pbVar2;
  
  if (*(int *)(param_1 + 0x34) != 1) {
    *(char *)(*(int *)(param_1 + 0x4c) + 0xe4) = param_2;
    return;
  }
  if (param_2 == '\0') {
    puVar1 = (ushort *)(*(int *)(param_1 + 0x54) + 0x14);
    *puVar1 = *puVar1 | 1;
    return;
  }
  pbVar2 = (byte *)(*(int *)(param_1 + 0x54) + 0x14);
  *pbVar2 = *pbVar2 & 0xfe;
  return;
}


