
/* ==== FUN_0042fe10 @ 0042fe10 ==== 
 * signature: undefined FUN_0042fe10(void)
 * body: 0042fe10-0042fe28
 */

undefined4 * __fastcall FUN_0042fe10(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00609314;
  puVar2 = param_1;
  for (iVar1 = 0x29; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
  }
  return param_1;
}


