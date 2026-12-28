
/* ==== FUN_00579320 @ 00579320 ==== 
 * signature: undefined FUN_00579320(void)
 * body: 00579320-00579354
 */

void __fastcall FUN_00579320(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xf8) == 0) {
    uVar1 = thunk_FUN_00479a60((uint)*(ushort *)(*(int *)(param_1 + 0xec) + 8) * 0xc);
    *(undefined4 *)(param_1 + 0xf8) = uVar1;
    *(undefined1 *)(param_1 + 0xfd) = 1;
  }
  return;
}


