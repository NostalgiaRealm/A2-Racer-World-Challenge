
/* ==== FUN_0043c430 @ 0043c430 ==== 
 * signature: undefined __register FUN_0043c430(int * param_1, int param_2)
 * body: 0043c430-0043c45a
 */

void FUN_0043c430(int *param_1,int param_2)

{
  if ((*(byte *)(param_1 + 0x11) & 8) != 0) {
    param_1[0x95] = param_2;
    *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) | 8;
    return;
  }
  FUN_004244fc(param_1,param_2);
  return;
}


