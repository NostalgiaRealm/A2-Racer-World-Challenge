
/* ==== FUN_00424c7e @ 00424c7e ==== 
 * signature: undefined __register FUN_00424c7e(int * param_1, int param_2)
 * body: 00424c7e-00424c7f
 */

void FUN_00424c7e(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (param_1[9] != 0) {
    iVar2 = FUN_0040f1f8(*(int *)(param_1[9] + 0x134),(int)param_1);
    if (-1 < iVar2) {
      iVar1 = (*(int **)(param_1[9] + 0x134))[2];
      if (param_2 < 0) {
        param_2 = 0;
      }
      if (iVar1 <= param_2) {
        param_2 = iVar1 + -1;
      }
      if (iVar2 != param_2) {
        FUN_0040f08c(*(int **)(param_1[9] + 0x134),iVar2);
        FUN_0040f218(*(int **)(param_1[9] + 0x134),param_2,(int)param_1);
        FUN_00424e58((int)param_1,*(char *)((int)param_1 + 0x47),'\x01');
        piVar3 = (int *)FUN_0043a18c(param_1);
        if ((*(byte *)(piVar3 + 0x11) & 4) != 0) {
          FUN_00402f3c(piVar3,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
        }
      }
    }
  }
  return;
}


