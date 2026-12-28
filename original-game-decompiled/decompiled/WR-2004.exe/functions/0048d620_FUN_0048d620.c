
/* ==== FUN_0048d620 @ 0048d620 ==== 
 * signature: undefined FUN_0048d620(void)
 * body: 0048d620-0048d657
 */

void __thiscall FUN_0048d620(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_0060bca8;
    puVar1[1] = param_2;
    *(undefined4 **)(param_1 + 0xc) = puVar1;
    *(undefined4 *)(param_1 + 0x10) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}


