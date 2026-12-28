
/* ==== FUN_004a6df0 @ 004a6df0 ==== 
 * signature: undefined FUN_004a6df0(void)
 * body: 004a6df0-004a6e0e
 */

void FUN_004a6df0(int param_1,char param_2)

{
  if (((*(uint *)(param_1 + 8) >> 9 & 1) != 0) && (param_2 != '\0')) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x800;
  }
  return;
}


