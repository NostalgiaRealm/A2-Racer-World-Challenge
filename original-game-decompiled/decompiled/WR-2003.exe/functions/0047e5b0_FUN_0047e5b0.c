
/* ==== FUN_0047e5b0 @ 0047e5b0 ==== 
 * signature: undefined FUN_0047e5b0(void)
 * body: 0047e5b0-0047e5c1
 */

undefined4 * __fastcall FUN_0047e5b0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


