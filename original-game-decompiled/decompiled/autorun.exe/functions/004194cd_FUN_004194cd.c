
/* ==== FUN_004194cd @ 004194cd ==== 
 * signature: undefined __register FUN_004194cd(int * param_1, int * param_2)
 * body: 004194cd-004194cf
 */

void FUN_004194cd(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00402ca8(param_2);
  uVar2 = FUN_00402ed8((int *)param_1[1],iVar1);
  if ((char)uVar2 != '\0') {
    (**(code **)(*param_2 + 8))(param_2,param_1[1]);
    return;
  }
  FUN_0040f820(param_1,param_2);
  return;
}


