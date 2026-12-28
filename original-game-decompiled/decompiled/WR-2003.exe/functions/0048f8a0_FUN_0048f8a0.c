
/* ==== FUN_0048f8a0 @ 0048f8a0 ==== 
 * signature: undefined FUN_0048f8a0(void)
 * body: 0048f8a0-0048f8d7
 */

void __thiscall FUN_0048f8a0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00617c8c;
    puVar1[1] = param_2;
    *(undefined4 **)(param_1 + 0xc) = puVar1;
    *(undefined4 *)(param_1 + 0x10) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}


