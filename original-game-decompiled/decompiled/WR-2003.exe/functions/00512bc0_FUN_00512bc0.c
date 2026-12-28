
/* ==== FUN_00512bc0 @ 00512bc0 ==== 
 * signature: undefined FUN_00512bc0(void)
 * body: 00512bc0-00512c1a
 */

undefined4 * __thiscall FUN_00512bc0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_SpawnPoint_0064a4e4);
  FUN_004e94a0(&local_4);
  FUN_004780a0();
  param_1[0xc] = 0;
  puVar2 = param_1 + 0xe;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0xd] = param_2;
  *param_1 = &PTR_FUN_0061ad58;
  *(undefined1 *)(param_1 + 5) = 0;
  FUN_00512cb0();
  return param_1;
}


