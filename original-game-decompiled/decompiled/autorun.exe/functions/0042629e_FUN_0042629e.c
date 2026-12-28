
/* ==== FUN_0042629e @ 0042629e ==== 
 * signature: undefined __register FUN_0042629e(int param_1, int param_2)
 * body: 0042629e-0042629f
 */

void FUN_0042629e(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x4a) != '\0') {
    if (*(int *)(param_2 + 4) == 0) {
      FUN_00424bb8(param_1,*(int *)(*(int *)(param_1 + 0x24) + 0x60));
    }
    else {
      FUN_00424bb8(param_1,*(int *)(param_2 + 8));
    }
    *(undefined1 *)(param_1 + 0x4a) = 1;
  }
  return;
}


