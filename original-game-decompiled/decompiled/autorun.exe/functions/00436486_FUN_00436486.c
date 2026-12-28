
/* ==== FUN_00436486 @ 00436486 ==== 
 * signature: undefined __register FUN_00436486(int param_1, char param_2)
 * body: 00436486-00436495
 */

void FUN_00436486(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x34)) {
    *(char *)(param_1 + 0x34) = param_2;
    FUN_00435e8c(param_1);
  }
  return;
}


