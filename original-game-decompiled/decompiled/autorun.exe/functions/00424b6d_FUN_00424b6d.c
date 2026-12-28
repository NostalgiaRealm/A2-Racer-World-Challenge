
/* ==== FUN_00424b6d @ 00424b6d ==== 
 * signature: undefined __register FUN_00424b6d(int param_1, char param_2)
 * body: 00424b6d-00424b6f
 */

void FUN_00424b6d(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x89)) {
    *(char *)(param_1 + 0x89) = param_2;
    *(undefined1 *)(param_1 + 0x8a) = 0;
    FUN_004259c8(param_1,0xb022,0,0);
  }
  return;
}


