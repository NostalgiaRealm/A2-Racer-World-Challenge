
/* ==== FUN_0043c400 @ 0043c400 ==== 
 * signature: undefined __register FUN_0043c400(int * param_1, int param_2)
 * body: 0043c400-0043c42a
 */

void FUN_0043c400(int *param_1,int param_2)

{
  if ((*(byte *)(param_1 + 0x11) & 8) != 0) {
    param_1[0x94] = param_2;
    *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) | 4;
    return;
  }
  FUN_004244b8(param_1,param_2);
  return;
}


