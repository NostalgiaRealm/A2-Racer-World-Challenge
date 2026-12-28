
/* ==== FUN_0042a246 @ 0042a246 ==== 
 * signature: undefined __register FUN_0042a246(int * param_1, int param_2)
 * body: 0042a246-0042a2a3
 */

void FUN_0042a246(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int local_18 [2];
  
  piVar1 = *(int **)(param_2 + 8);
  if (*(byte *)(param_2 + 4) < 4) {
    if (piVar1[3] != 0) {
      FUN_00425470((int *)piVar1[3],param_2);
    }
  }
  else if (*(byte *)(param_2 + 4) == 5) {
    cVar3 = '\0';
    FUN_004245e0(param_1,piVar1,local_18);
    iVar2 = FUN_0042836c((int)param_1,local_18,0,cVar3);
    *(int *)(param_2 + 0xc) = iVar2;
    if (iVar2 == 0) {
      *(int **)(param_2 + 0xc) = param_1;
    }
  }
  return;
}


