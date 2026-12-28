
/* ==== FUN_005205d4 @ 005205d4 ==== 
 * signature: undefined FUN_005205d4(void)
 * body: 005205d4-0052060a
 */

void __fastcall FUN_005205d4(int *param_1)

{
  *(char *)(param_1 + 0x24) = '\x01' - ((char)param_1[0x24] != '\0');
  FUN_0052053c();
  (**(code **)(*param_1 + 0x14))();
  return;
}


