
/* ==== FUN_00426550 @ 00426550 ==== 
 * signature: undefined FUN_00426550(void)
 * body: 00426550-00426588
 */

undefined4 * __thiscall FUN_00426550(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00609150;
  puVar1 = param_1 + 0x14;
  iVar2 = 2;
  do {
    puVar1 = puVar1 + -7;
    iVar2 = iVar2 + -1;
    *puVar1 = &PTR_FUN_00609168;
  } while (iVar2 != 0);
  *param_1 = &PTR_FUN_00609180;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


