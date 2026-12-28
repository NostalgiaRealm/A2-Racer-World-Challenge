
/* ==== FUN_005db580 @ 005db580 ==== 
 * signature: undefined FUN_005db580(void)
 * body: 005db580-005db591
 */

undefined4 * __fastcall FUN_005db580(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


