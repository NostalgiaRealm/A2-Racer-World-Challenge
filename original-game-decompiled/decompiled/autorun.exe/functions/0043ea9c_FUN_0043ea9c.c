
/* ==== FUN_0043ea9c @ 0043ea9c ==== 
 * signature: undefined __register FUN_0043ea9c(int * param_1, int param_2)
 * body: 0043ea9c-0043eac4
 */

void FUN_0043ea9c(int *param_1,int param_2)

{
  if (*(short *)(param_2 + 8) != 0) {
    SetFocus(*(HWND *)(param_2 + 4));
    return;
  }
  FUN_0042b020(param_1,param_1[0x82],(uint)(*(int *)(param_2 + 4) == 0),1);
  return;
}


