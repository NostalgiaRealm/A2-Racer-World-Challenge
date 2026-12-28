
/* ==== FUN_00430ba0 @ 00430ba0 ==== 
 * signature: undefined FUN_00430ba0(void)
 * body: 00430ba0-00430bb8
 */

undefined4 * __fastcall FUN_00430ba0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0061530c;
  puVar2 = param_1;
  for (iVar1 = 0x29; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
  }
  return param_1;
}


