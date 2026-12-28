
/* ==== FUN_0042bb2c @ 0042bb2c ==== 
 * signature: undefined __register FUN_0042bb2c(int * param_1, int param_2)
 * body: 0042bb2c-0042bb96
 */

void FUN_0042bb2c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int local_1c [2];
  int local_14 [2];
  
  if (*(int *)(param_2 + 0xc) == 0) {
    cVar3 = '\0';
    FUN_00406a34(*(undefined4 *)(param_2 + 8),local_14);
    FUN_004245e0(param_1,local_14,local_1c);
    iVar1 = FUN_0042836c((int)param_1,local_1c,0,cVar3);
    if (iVar1 != 0) {
      uVar2 = FUN_004259c8(iVar1,0x7b,0,*(undefined4 *)(param_2 + 8));
      *(undefined4 *)(param_2 + 0xc) = uVar2;
    }
    if (*(int *)(param_2 + 0xc) == 0) {
      FUN_004269a8(param_1,param_2);
    }
  }
  return;
}


