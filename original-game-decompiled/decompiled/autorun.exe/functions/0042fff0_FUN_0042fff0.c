
/* ==== FUN_0042fff0 @ 0042fff0 ==== 
 * signature: undefined __register FUN_0042fff0(int * param_1, uint * param_2)
 * body: 0042fff0-0043003b
 */

void FUN_0042fff0(int *param_1,uint *param_2)

{
  bool bVar1;
  undefined1 in_ZF;
  
  FUN_00403d78((uint *)param_1[2],(uint *)param_1[0x15]);
  if (((bool)in_ZF) && ((param_1[1] == 0 || ((*(byte *)(param_1[1] + 0x20) & 1) == 0)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  FUN_00414094(param_1,param_2);
  if ((bVar1) && (*(int *)(param_1[0x10] + 8) == 0)) {
    FUN_0042fd0c(param_1,param_2);
  }
  return;
}


