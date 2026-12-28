
/* ==== FUN_004f5b60 @ 004f5b60 ==== 
 * signature: undefined FUN_004f5b60(void)
 * body: 004f5b60-004f5bc7
 */

undefined4 * __thiscall FUN_004f5b60(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x9c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0049d650(param_2,param_1);
    *(undefined1 *)(puVar1 + 0x22) = 0;
    FUN_00475cf0();
    puVar1[0x24] = 2;
    puVar1[0x25] = 0;
    puVar1[0x26] = 0;
    *puVar1 = &PTR_FUN_0060e63c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


