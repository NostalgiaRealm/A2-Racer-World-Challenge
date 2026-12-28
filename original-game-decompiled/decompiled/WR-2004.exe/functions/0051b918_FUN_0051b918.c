
/* ==== FUN_0051b918 @ 0051b918 ==== 
 * signature: undefined FUN_0051b918(void)
 * body: 0051b918-0051b94e
 */

void __fastcall FUN_0051b918(int *param_1)

{
  *(char *)(param_1 + 0x24) = '\x01' - ((char)param_1[0x24] != '\0');
  FUN_0051b8b7();
  (**(code **)(*param_1 + 0x14))();
  return;
}


