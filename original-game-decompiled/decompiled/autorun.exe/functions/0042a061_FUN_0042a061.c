
/* ==== FUN_0042a061 @ 0042a061 ==== 
 * signature: undefined __register FUN_0042a061(int param_1)
 * body: 0042a061-0042a08b
 */

void FUN_0042a061(int param_1)

{
  SetWindowPos(*(HWND *)(param_1 + 0x14c),(HWND)0x0,0,0,0,0,
               (uint)*(ushort *)(&DAT_004496dc + (uint)*(byte *)(param_1 + 0x168) * 2));
  return;
}


