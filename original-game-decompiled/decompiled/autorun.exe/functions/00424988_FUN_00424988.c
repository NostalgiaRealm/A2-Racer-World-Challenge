
/* ==== FUN_00424988 @ 00424988 ==== 
 * signature: undefined __register FUN_00424988(int param_1, char param_2)
 * body: 00424988-0042499e
 */

void FUN_00424988(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x48)) {
    *(char *)(param_1 + 0x48) = param_2;
    FUN_004259c8(param_1,0xb00c,0,0);
  }
  return;
}


