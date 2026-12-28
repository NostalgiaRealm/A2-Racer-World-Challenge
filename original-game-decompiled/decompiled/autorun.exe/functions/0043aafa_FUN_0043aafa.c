
/* ==== FUN_0043aafa @ 0043aafa ==== 
 * signature: undefined __register FUN_0043aafa(int param_1, char param_2)
 * body: 0043aafa-0043ab10
 */

void FUN_0043aafa(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x34)) {
    *(char *)(param_1 + 0x34) = param_2;
    *(undefined1 *)(param_1 + 0x44) = 1;
    FUN_0043b048(*(int *)(param_1 + 4));
  }
  return;
}


