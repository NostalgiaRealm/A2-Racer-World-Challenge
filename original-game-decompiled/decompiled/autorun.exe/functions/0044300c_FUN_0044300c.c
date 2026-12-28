
/* ==== FUN_0044300c @ 0044300c ==== 
 * signature: undefined __register FUN_0044300c(int param_1)
 * body: 0044300c-0044302a
 */

void FUN_0044300c(int param_1)

{
  if (*(ushort *)(param_1 + 0x7a) != 0) {
    KillTimer((HWND)0x0,(uint)*(ushort *)(param_1 + 0x7a));
    *(undefined2 *)(param_1 + 0x7a) = 0;
  }
  return;
}


