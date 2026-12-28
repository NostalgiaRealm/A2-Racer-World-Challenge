
/* ==== FUN_0042aab4 @ 0042aab4 ==== 
 * signature: undefined4 __register FUN_0042aab4(int param_1)
 * body: 0042aab4-0042aad4
 */

undefined4 FUN_0042aab4(int param_1)

{
  HWND pHVar1;
  
  if (*(int *)(param_1 + 0x14c) != 0) {
    pHVar1 = GetFocus();
    if (pHVar1 == *(HWND *)(param_1 + 0x14c)) {
      return CONCAT31((int3)((uint)pHVar1 >> 8),1);
    }
  }
  return 0;
}


