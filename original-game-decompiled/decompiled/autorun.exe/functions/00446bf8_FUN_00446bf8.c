
/* ==== FUN_00446bf8 @ 00446bf8 ==== 
 * signature: undefined __register FUN_00446bf8(int param_1, undefined * param_2, int * param_3)
 * body: 00446bf8-00446c6d
 */

void FUN_00446bf8(int param_1,undefined *param_2,int *param_3)

{
  uint uVar1;
  LPBYTE pBVar2;
  char *pcVar3;
  int **ppiVar4;
  int *local_14;
  
  ppiVar4 = &local_14;
  local_14 = param_3;
  uVar1 = FUN_00446bd0(param_1,param_2);
  if ((int)uVar1 < 1) {
    FUN_004039e8(param_3);
  }
  else {
    FUN_00403ad0(param_3,(undefined4 *)0x0,uVar1);
    pBVar2 = FUN_00403e2c((undefined *)*param_3);
    FUN_00446c70(param_1,param_2,pBVar2,(undefined1 *)ppiVar4,uVar1);
    if (((char)local_14 == '\x01') || ((char)local_14 == '\x02')) {
      pcVar3 = FUN_00403e2c((undefined *)*param_3);
      uVar1 = FUN_00408150(pcVar3);
      FUN_00403f9c(param_3,uVar1);
    }
    else {
      FUN_004468f0(param_2);
    }
  }
  return;
}


