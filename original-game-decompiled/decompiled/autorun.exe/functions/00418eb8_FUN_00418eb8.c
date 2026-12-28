
/* ==== FUN_00418eb8 @ 00418eb8 ==== 
 * signature: undefined __register FUN_00418eb8(int * param_1, char param_2)
 * body: 00418eb8-00418ec7
 */

void FUN_00418eb8(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x19)) {
    *(char *)((int)param_1 + 0x19) = param_2;
    (**(code **)(*param_1 + 0x10))(param_1,param_1);
  }
  return;
}


