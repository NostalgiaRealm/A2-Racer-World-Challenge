
/* ==== FUN_00422ae4 @ 00422ae4 ==== 
 * signature: undefined4 __register FUN_00422ae4(void)
 * body: 00422ae4-00422b76
 */

undefined4 FUN_00422ae4(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  piVar1 = *(int **)(DAT_0044a754 + 4);
  if ((((piVar1 != (int *)0x0) && ((char)piVar1[0x5f] != '\0')) && (piVar1[0x50] != 0)) &&
     (iVar2 = FUN_004293f4((int)piVar1), iVar2 != 0)) {
    iVar2 = FUN_004293f4((int)piVar1);
    if ((iVar2 == 1) &&
       (iVar2 = FUN_0040f19c((undefined4 *)piVar1[0x50],0), iVar2 == *(int *)(DAT_0044a754 + 0x38)))
    {
      return 0;
    }
    piVar3 = FUN_004234a0((POINT *)(DAT_0044a754 + 0xc),0);
    while( true ) {
      if (piVar3 == (int *)0x0) {
        return 0;
      }
      if (piVar1 == piVar3) {
        return 0;
      }
      iVar2 = FUN_0040f1f8(piVar1[0x50],(int)piVar3);
      if (iVar2 != -1) break;
      piVar3 = (int *)piVar3[9];
    }
    uVar4 = FUN_00429408((int)piVar1,iVar2);
  }
  return uVar4;
}


