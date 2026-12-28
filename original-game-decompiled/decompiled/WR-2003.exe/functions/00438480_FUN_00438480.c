
/* ==== FUN_00438480 @ 00438480 ==== 
 * signature: undefined FUN_00438480(void)
 * body: 00438480-004384ac
 */

void __fastcall FUN_00438480(int param_1)

{
  uint uVar1;
  
  *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x114);
  uVar1 = (uint)*(ushort *)(param_1 + 0x6e);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    FUN_004331b0();
  }
  return;
}


