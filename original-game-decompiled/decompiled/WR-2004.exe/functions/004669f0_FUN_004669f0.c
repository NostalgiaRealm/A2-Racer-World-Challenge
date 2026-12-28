
/* ==== FUN_004669f0 @ 004669f0 ==== 
 * signature: undefined FUN_004669f0(void)
 * body: 004669f0-00466a27
 */

undefined4 * __thiscall FUN_004669f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x198);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0045e470(param_2,param_1);
    *puVar1 = &PTR_FUN_0060ab44;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


