
/* ==== FUN_004296d2 @ 004296d2 ==== 
 * signature: undefined __register FUN_004296d2(int param_1, int param_2)
 * body: 004296d2-004296d3
 */

void FUN_004296d2(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0xc) = 0;
  if ((*(char *)(param_1 + 0x17c) != '\0') && (*(int *)(param_1 + 0x148) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x148) + 0x28))
              (*(int **)(param_1 + 0x148),*(undefined4 *)(param_2 + 8));
  }
  return;
}


