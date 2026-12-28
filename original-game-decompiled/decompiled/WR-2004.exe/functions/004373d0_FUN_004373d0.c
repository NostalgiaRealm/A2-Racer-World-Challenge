
/* ==== FUN_004373d0 @ 004373d0 ==== 
 * signature: undefined FUN_004373d0(void)
 * body: 004373d0-00437400
 */

void __fastcall FUN_004373d0(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x6e);
  *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x114);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    FUN_004323b0();
  }
  return;
}


