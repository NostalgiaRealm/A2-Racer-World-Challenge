
/* ==== FUN_0040f504 @ 0040f504 ==== 
 * signature: undefined4 __register FUN_0040f504(int param_1)
 * body: 0040f504-0040f514
 */

undefined4 FUN_0040f504(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return *(undefined4 *)(param_1 + 4);
}


