
/* ==== FUN_004110d0 @ 004110d0 ==== 
 * signature: uint __register FUN_004110d0(int * param_1, undefined4 * param_2, uint param_3)
 * body: 004110d0-0041111f
 */

uint FUN_004110d0(int *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  
  if (((param_1[3] < 0) || ((int)param_3 < 0)) || (iVar1 = param_1[3] + param_3, iVar1 < 1)) {
    param_3 = 0;
  }
  else {
    if (param_1[2] < iVar1) {
      if (param_1[4] < iVar1) {
        FUN_00410ff8(param_1,iVar1);
      }
      param_1[2] = iVar1;
    }
    FUN_004027d0(param_2,(undefined4 *)(param_1[1] + param_1[3]),param_3);
    param_1[3] = iVar1;
  }
  return param_3;
}


