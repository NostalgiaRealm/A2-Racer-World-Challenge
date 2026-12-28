
/* ==== FUN_004405a0 @ 004405a0 ==== 
 * signature: undefined __register FUN_004405a0(int param_1, int * param_2)
 * body: 004405a0-004405d7
 */

void FUN_004405a0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_0040f040(*(int **)(param_1 + 0x44),(int)param_2);
  uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_00438ae8);
  if ((char)uVar1 != '\0') {
    FUN_0040f040(*(int **)(param_1 + 0x40),(int)param_2);
    FUN_00442f4c(DAT_0044a7c8);
  }
  return;
}


