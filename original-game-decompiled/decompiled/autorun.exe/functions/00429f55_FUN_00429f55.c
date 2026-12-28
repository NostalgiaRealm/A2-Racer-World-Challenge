
/* ==== FUN_00429f55 @ 00429f55 ==== 
 * signature: undefined __register FUN_00429f55(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00429f55-00429fc7
 */

void FUN_00429f55(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  
  if (PTR_DAT_00449da4[9] != '\0') {
    uVar1 = FUN_00425004((int)param_1);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
    if ((char)uVar1 == '\0') {
      if (*(int *)(*(int *)PTR_DAT_00449c80 + 0x30) != 0) {
        FUN_00403e2c(*(undefined **)(*(int *)PTR_DAT_00449c80 + 0x30));
        FUN_00406820();
        param_3 = extraout_ECX_01;
        param_2 = extraout_EDX_01;
      }
    }
    else if (*(int *)(*(int *)PTR_DAT_00449c80 + 0x2c) != 0) {
      FUN_00403e2c(*(undefined **)(*(int *)PTR_DAT_00449c80 + 0x2c));
      FUN_00406820();
      param_3 = extraout_ECX_00;
      param_2 = extraout_EDX_00;
    }
  }
  FUN_00402f3c(param_1,param_2,param_3);
  return;
}


