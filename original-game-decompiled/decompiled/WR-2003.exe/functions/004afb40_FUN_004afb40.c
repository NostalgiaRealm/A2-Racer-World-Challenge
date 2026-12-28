
/* ==== FUN_004afb40 @ 004afb40 ==== 
 * signature: undefined FUN_004afb40(void)
 * body: 004afb40-004afb5f
 */

undefined4 * __fastcall FUN_004afb40(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(8);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    *puVar1 = &PTR_FUN_006189fc;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


