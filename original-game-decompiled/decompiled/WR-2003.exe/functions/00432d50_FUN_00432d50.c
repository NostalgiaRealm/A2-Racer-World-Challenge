
/* ==== FUN_00432d50 @ 00432d50 ==== 
 * signature: undefined FUN_00432d50(void)
 * body: 00432d50-00432d61
 */

undefined4 * __fastcall FUN_00432d50(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x15; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


