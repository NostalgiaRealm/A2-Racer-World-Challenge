
/* ==== FUN_004b8f40 @ 004b8f40 ==== 
 * signature: undefined FUN_004b8f40(void)
 * body: 004b8f40-004b8f96
 */

void __fastcall FUN_004b8f40(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[6] = 0;
    puVar1[5] = 0;
    *puVar1 = &PTR_FUN_0060cd1c;
    puVar1[1] = 0xfffffffe;
    puVar1[2] = 0xfffffffe;
    puVar1[3] = 0xfffffffe;
    puVar1[4] = 0xfffffffe;
  }
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  puVar1[2] = *(undefined4 *)(param_1 + 8);
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  puVar1[4] = *(undefined4 *)(param_1 + 0x10);
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 **)(param_1 + 0x18) = puVar1;
  return;
}


