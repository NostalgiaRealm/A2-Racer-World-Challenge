
/* ==== FUN_0050dec0 @ 0050dec0 ==== 
 * signature: undefined FUN_0050dec0(void)
 * body: 0050dec0-0050df1a
 */

undefined4 * __thiscall FUN_0050dec0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_SpawnPoint_0063bfa4);
  FUN_004e4ed0(&local_4);
  FUN_00475e70();
  param_1[0xc] = 0;
  puVar2 = param_1 + 0xe;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0xd] = param_2;
  *param_1 = &PTR_FUN_0060ed84;
  *(undefined1 *)(param_1 + 5) = 0;
  FUN_0050dfb0();
  return param_1;
}


