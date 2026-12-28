
/* ==== FUN_00439dd4 @ 00439dd4 ==== 
 * signature: int __register FUN_00439dd4(char * param_1)
 * body: 00439dd4-00439e50
 */

int FUN_00439dd4(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_00440530(DAT_0044a7cc);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_0044051c(DAT_0044a7cc,iVar4);
      if (((*(byte *)(iVar2 + 0x21) & 2) == 0) &&
         (iVar3 = FUN_00407b40(param_1,*(char **)(iVar2 + 8)), iVar3 == 0)) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = FUN_00440940(DAT_0044a7cc);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_0044092c(DAT_0044a7cc,iVar4);
      iVar3 = FUN_00407b40(param_1,*(char **)(iVar2 + 8));
      if (iVar3 == 0) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


