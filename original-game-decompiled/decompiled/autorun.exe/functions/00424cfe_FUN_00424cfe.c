
/* ==== FUN_00424cfe @ 00424cfe ==== 
 * signature: undefined __register FUN_00424cfe(int * param_1, char param_2)
 * body: 00424cfe-00424cff
 */

void FUN_00424cfe(int *param_1,char param_2)

{
  if (param_1[9] != 0) {
    if (param_2 == '\0') {
      FUN_00424c80(param_1,0);
    }
    else {
      FUN_00424c80(param_1,*(int *)(*(int *)(param_1[9] + 0x134) + 8) + -1);
    }
  }
  return;
}


