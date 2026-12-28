
/* ==== FUN_004262a0 @ 004262a0 ==== 
 * signature: undefined __register FUN_004262a0(int param_1, int param_2)
 * body: 004262a0-004262cd
 */

void FUN_004262a0(int param_1,int param_2)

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


