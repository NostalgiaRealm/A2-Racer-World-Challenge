
/* ==== FUN_0052059d @ 0052059d ==== 
 * signature: undefined FUN_0052059d(void)
 * body: 0052059d-005205d3
 */

void __fastcall FUN_0052059d(int *param_1)

{
  *(char *)(param_1 + 0x24) = '\x01' - ((char)param_1[0x24] != '\0');
  FUN_0052053c();
  (**(code **)(*param_1 + 0x14))();
  return;
}


