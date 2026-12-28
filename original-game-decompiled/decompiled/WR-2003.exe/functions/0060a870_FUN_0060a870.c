
/* ==== FUN_0060a870 @ 0060a870 ==== 
 * signature: undefined FUN_0060a870(void)
 * body: 0060a870-0060a8a6
 */

void __thiscall FUN_0060a870(int param_1,char param_2)

{
  ushort *puVar1;
  
  if (*(int *)(param_1 + 0x34) != 1) {
    *(char *)(*(int *)(param_1 + 0x4c) + 0xe4) = param_2;
    return;
  }
  if (param_2 == '\0') {
    puVar1 = (ushort *)(*(int *)(param_1 + 0x54) + 0x14);
    *puVar1 = *puVar1 | 1;
    return;
  }
  puVar1 = (ushort *)(*(int *)(param_1 + 0x54) + 0x14);
  *puVar1 = *puVar1 & 0xfffe;
  return;
}


