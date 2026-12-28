
/* ==== FUN_00435418 @ 00435418 ==== 
 * signature: undefined __register FUN_00435418(int * param_1, int param_2, char param_3)
 * body: 00435418-00435448
 */

void FUN_00435418(int *param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  FUN_00413e5c((int)param_1,param_2,param_3);
  if (param_3 == '\x01') {
    iVar1 = FUN_00434bb0((int)param_1);
    if (param_2 == iVar1) {
      FUN_00434ffc(param_1,0,extraout_ECX);
    }
  }
  return;
}


