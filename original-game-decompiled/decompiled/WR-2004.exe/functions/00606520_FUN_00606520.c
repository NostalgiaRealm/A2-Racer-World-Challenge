
/* ==== FUN_00606520 @ 00606520 ==== 
 * signature: undefined FUN_00606520(void)
 * body: 00606520-0060658b
 */

undefined4 * __thiscall FUN_00606520(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0xa4);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0046cff0(param_2,param_1);
    FUN_00475cf0();
    *(undefined1 *)(puVar1 + 0x24) = 1;
    puVar1[0x27] = 1;
    *(undefined1 *)((int)puVar1 + 0x91) = 0;
    puVar1[0x25] = 0x3f800000;
    *(undefined1 *)(puVar1 + 0x28) = 0;
    *puVar1 = &PTR_FUN_0061498c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


