
/* ==== FUN_0042ac3c @ 0042ac3c ==== 
 * signature: undefined __register FUN_0042ac3c(int param_1, char param_2)
 * body: 0042ac3c-0042ac5f
 */

void FUN_0042ac3c(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x138)) {
    *(char *)(param_1 + 0x138) = param_2;
    *(undefined1 *)(param_1 + 0x160) = 0;
    FUN_004259c8(param_1,0xb010,0,0);
  }
  return;
}


