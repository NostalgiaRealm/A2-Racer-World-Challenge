
/* ==== FUN_0051b94f @ 0051b94f ==== 
 * signature: undefined FUN_0051b94f(void)
 * body: 0051b94f-0051b985
 */

void __fastcall FUN_0051b94f(int *param_1)

{
  *(char *)(param_1 + 0x24) = '\x01' - ((char)param_1[0x24] != '\0');
  FUN_0051b8b7();
  (**(code **)(*param_1 + 0x14))();
  return;
}


