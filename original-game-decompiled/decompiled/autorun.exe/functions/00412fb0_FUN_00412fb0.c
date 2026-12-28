
/* ==== FUN_00412fb0 @ 00412fb0 ==== 
 * signature: undefined __register FUN_00412fb0(undefined4 * param_1, int * param_2)
 * body: 00412fb0-0041300e
 */

void FUN_00412fb0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *local_14;
  undefined1 local_10;
  int local_c;
  undefined1 local_8;
  
  iVar2 = 0;
  FUN_004039e8(param_2);
  if (DAT_0044a618 != (code *)0x0) {
    FUN_00403a3c(param_2,param_1);
    while( true ) {
      iVar1 = (*DAT_0044a618)(*param_2);
      if (iVar1 == 0) break;
      iVar2 = iVar2 + 1;
      local_10 = 0xb;
      local_8 = 0;
      local_14 = param_1;
      local_c = iVar2;
      FUN_0040886c((byte *)"%s_%d",&local_14,1,param_2);
    }
  }
  return;
}


