
/* ==== FUN_0042c826 @ 0042c826 ==== 
 * signature: undefined __register FUN_0042c826(int param_1, int * param_2)
 * body: 0042c826-0042c827
 */

void FUN_0042c826(int param_1,int *param_2)

{
  int *piVar1;
  
  FUN_004039e8(param_2);
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(*(int *)(param_1 + 4) + 8) == 0) {
      piVar1 = FUN_0040ab24((int *)&DAT_00406f30,'\x01',(undefined4 *)PTR_PTR_00449bf0);
      FUN_004034b8(piVar1);
    }
    FUN_00403a3c(param_2,*(undefined4 **)(*(int *)(param_1 + 4) + 8));
  }
  return;
}


