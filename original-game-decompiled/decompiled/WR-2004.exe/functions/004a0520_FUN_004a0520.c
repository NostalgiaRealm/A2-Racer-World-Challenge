
/* ==== FUN_004a0520 @ 004a0520 ==== 
 * signature: undefined FUN_004a0520(void)
 * body: 004a0520-004a056b
 */

undefined4 * __thiscall FUN_004a0520(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x90);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0049d650(param_2,param_1);
    puVar1[0x22] = 0;
    puVar1[0x23] = 0;
    *puVar1 = &PTR_FUN_0060c554;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


