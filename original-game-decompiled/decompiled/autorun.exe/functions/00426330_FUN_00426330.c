
/* ==== FUN_00426330 @ 00426330 ==== 
 * signature: undefined __register FUN_00426330(int param_1, int param_2)
 * body: 00426330-0042635d
 */

void FUN_00426330(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x49) != '\0') {
    if (*(int *)(param_2 + 4) == 0) {
      FUN_00424b18(param_1);
    }
    else {
      FUN_00424b18(param_1);
    }
    *(undefined1 *)(param_1 + 0x49) = 1;
  }
  return;
}


