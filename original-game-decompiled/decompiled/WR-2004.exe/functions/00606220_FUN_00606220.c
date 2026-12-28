
/* ==== FUN_00606220 @ 00606220 ==== 
 * signature: undefined FUN_00606220(void)
 * body: 00606220-0060626b
 */

undefined4 * __thiscall FUN_00606220(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0xac);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00606630(param_2,param_1);
    puVar1[0x29] = 0;
    puVar1[0x2a] = 0;
    *puVar1 = &PTR_FUN_006148bc;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


