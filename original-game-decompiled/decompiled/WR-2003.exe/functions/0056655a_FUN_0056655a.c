
/* ==== FUN_0056655a @ 0056655a ==== 
 * signature: undefined FUN_0056655a(void)
 * body: 0056655a-0056656b
 */

undefined4 __fastcall FUN_0056655a(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(*(int *)(param_1 + 8) + -1 + iVar1));
  }
  return 0;
}


