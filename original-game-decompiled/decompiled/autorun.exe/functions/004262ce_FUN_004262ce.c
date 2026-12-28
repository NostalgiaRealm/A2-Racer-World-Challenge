
/* ==== FUN_004262ce @ 004262ce ==== 
 * signature: undefined __register FUN_004262ce(int * param_1)
 * body: 004262ce-004262cf
 */

void FUN_004262ce(int *param_1)

{
  if ((char)param_1[0x14] != '\0') {
    if (param_1[9] != 0) {
      (**(code **)(*param_1 + 0x68))(param_1,*(undefined1 *)(param_1[9] + 0x4f));
    }
    *(undefined1 *)(param_1 + 0x14) = 1;
  }
  return;
}


