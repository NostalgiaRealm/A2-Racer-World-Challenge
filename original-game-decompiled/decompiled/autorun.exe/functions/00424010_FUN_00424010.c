
/* ==== FUN_00424010 @ 00424010 ==== 
 * signature: undefined __register FUN_00424010(int * param_1, int param_2, char param_3)
 * body: 00424010-00424050
 */

void FUN_00424010(int *param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  FUN_00413e5c((int)param_1,param_2,param_3);
  if (param_3 == '\x01') {
    if (param_2 == param_1[0x1b]) {
      FUN_004249e4(param_1,(int *)0x0);
    }
    else {
      iVar1 = FUN_00423e84((int)param_1);
      if (param_2 == iVar1) {
        FUN_00423eb4(param_1,0,extraout_ECX);
      }
    }
  }
  return;
}


