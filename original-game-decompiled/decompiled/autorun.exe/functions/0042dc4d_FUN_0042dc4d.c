
/* ==== FUN_0042dc4d @ 0042dc4d ==== 
 * signature: undefined __register FUN_0042dc4d(int param_1, int param_2, int param_3)
 * body: 0042dc4d-0042dc4f
 */

void FUN_0042dc4d(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0042cca0(param_1,param_2,param_3);
  if (piVar1 != (int *)0x0) {
    if (piVar1 == *(int **)(param_1 + 0x38)) {
      piVar1[1] = 0;
    }
    else {
      FUN_0042dc8c(param_1,piVar1);
    }
    *(undefined1 *)(param_2 + 0x8c) = 0;
    (**(code **)(**(int **)(param_1 + 0x14) + 0x74))();
  }
  return;
}


