
/* ==== FUN_00442db9 @ 00442db9 ==== 
 * signature: undefined __register FUN_00442db9(undefined4 param_1, uint param_2)
 * body: 00442db9-00442dbb
 */

void FUN_00442db9(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00440530(DAT_0044a7cc);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      uVar4 = 0;
      iVar2 = FUN_0044051c(DAT_0044a7cc,iVar3);
      FUN_004259c8(iVar2,param_2 & 0xffff,0,uVar4);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


