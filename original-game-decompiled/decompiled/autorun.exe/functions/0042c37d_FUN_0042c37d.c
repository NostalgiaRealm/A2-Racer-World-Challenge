
/* ==== FUN_0042c37d @ 0042c37d ==== 
 * signature: undefined __register FUN_0042c37d(int param_1)
 * body: 0042c37d-0042c37f
 */

void FUN_0042c37d(int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_004303b4(param_1);
  if ((bVar1) && (*(int *)(param_1 + 100) != 0)) {
    ImageList_DragLeave(*(HWND *)(param_1 + 100));
    *(undefined4 *)(param_1 + 100) = 0;
  }
  return;
}


