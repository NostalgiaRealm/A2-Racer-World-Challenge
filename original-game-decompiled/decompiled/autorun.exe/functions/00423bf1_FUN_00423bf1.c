
/* ==== FUN_00423bf1 @ 00423bf1 ==== 
 * signature: undefined __register FUN_00423bf1(int * param_1, uint param_2)
 * body: 00423bf1-00423bf3
 */

void FUN_00423bf1(int *param_1,uint param_2)

{
  char cVar1;
  undefined4 extraout_ECX;
  
  cVar1 = (**(code **)(*param_1 + 0x3c))();
  if (cVar1 != '\0') {
    FUN_00424944((int *)param_1[6],param_2,extraout_ECX);
  }
  return;
}


