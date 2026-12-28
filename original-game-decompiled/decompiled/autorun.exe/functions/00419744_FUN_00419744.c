
/* ==== FUN_00419744 @ 00419744 ==== 
 * signature: undefined __register FUN_00419744(int param_1)
 * body: 00419744-00419765
 */

void FUN_00419744(int param_1)

{
  if (*(short *)(param_1 + 10) != 0) {
    (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc),param_1);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))();
  }
  return;
}


