
/* ==== FUN_0042a980 @ 0042a980 ==== 
 * signature: undefined __register FUN_0042a980(int param_1, int param_2)
 * body: 0042a980-0042a9cd
 */

void FUN_0042a980(int param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = FUN_0042adf8(param_1);
  if (bVar1) {
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_004259c8(*(int *)(param_1 + 0x24),0xb034,1,0);
    }
    if (*(int *)(param_2 + 4) == 0) {
      InvalidateRect(*(HWND *)(param_1 + 0x14c),(RECT *)0x0,
                     -(uint)((*(byte *)(param_1 + 0x40) & 0x40) == 0));
    }
  }
  return;
}


