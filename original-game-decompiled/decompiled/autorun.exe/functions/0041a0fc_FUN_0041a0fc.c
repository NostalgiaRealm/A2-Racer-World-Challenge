
/* ==== FUN_0041a0fc @ 0041a0fc ==== 
 * signature: undefined __register FUN_0041a0fc(int param_1, int * param_2)
 * body: 0041a0fc-0041a114
 */

void FUN_0041a0fc(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(char *)(param_1 + 0x24) == '\0') {
      FUN_0041a470(param_1,param_2);
    }
    else {
      FUN_0041a3e4(param_1,param_2);
    }
  }
  return;
}


