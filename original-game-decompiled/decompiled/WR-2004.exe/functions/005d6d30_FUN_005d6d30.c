
/* ==== FUN_005d6d30 @ 005d6d30 ==== 
 * signature: undefined FUN_005d6d30(void)
 * body: 005d6d30-005d6de7
 */

void FUN_005d6d30(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_8 [8];
  
  iVar2 = DAT_006596b0;
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_outcoplanar__move_outsideset_t_00649c08);
    iVar2 = DAT_006596b0;
  }
  for (; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
    iVar1 = *(int *)(iVar2 + 0x40);
    if (iVar1 != 0) {
      piVar3 = (int *)(iVar1 + 4);
      iVar1 = *(int *)(iVar1 + 4);
      while (iVar1 != 0) {
        piVar3 = piVar3 + 1;
        DAT_006596ec = DAT_006596ec + -1;
        if ((DAT_00658f20 != 0) || (DAT_006590e8 != 0)) {
          FUN_005e4320(iVar1,iVar2,local_8);
          DAT_00659cf0 = DAT_00659cf0 + 1;
          FUN_005e3260(iVar1,iVar2,local_8);
        }
        iVar1 = *piVar3;
      }
    }
    FUN_005d0910(iVar2 + 0x40);
  }
  return;
}


