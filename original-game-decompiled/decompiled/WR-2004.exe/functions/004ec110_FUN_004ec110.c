
/* ==== FUN_004ec110 @ 004ec110 ==== 
 * signature: undefined FUN_004ec110(void)
 * body: 004ec110-004ec16d
 */

undefined4 * __thiscall FUN_004ec110(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x98);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0049d650(param_2,param_1);
    *(undefined1 *)(puVar1 + 0x22) = 0;
    FUN_00475cf0();
    puVar1[0x24] = 2;
    puVar1[0x25] = 0;
    *puVar1 = &PTR_FUN_0060e344;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


