
/* ==== FUN_005d75f0 @ 005d75f0 ==== 
 * signature: undefined FUN_005d75f0(void)
 * body: 005d75f0-005d769f
 */

void FUN_005d75f0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  if (DAT_00659510 == 0) {
    if (0 < DAT_00658f18) {
      FUN_00553791(DAT_0065969c,s_qh_vertexneighbors__determing_ne_00649cf0);
    }
    iVar4 = DAT_00659784 + 1;
    DAT_00659784 = iVar4;
    for (iVar2 = DAT_006596b0; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0));
        iVar2 = *(int *)(iVar2 + 0x30)) {
      if (((*(uint *)(iVar2 + 0x50) & 0x400) == 0) && (iVar1 = *(int *)(iVar2 + 0x34), iVar1 != 0))
      {
        piVar5 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar5 = piVar5 + 1;
          if (*(int *)(iVar1 + 0x10) != iVar4) {
            *(int *)(iVar1 + 0x10) = iVar4;
            uVar3 = FUN_005d0b40(DAT_006590ec);
            *(undefined4 *)(iVar1 + 0xc) = uVar3;
          }
          FUN_005d02c0(iVar1 + 0xc,iVar2);
          iVar4 = DAT_00659784;
          iVar1 = *piVar5;
        }
      }
    }
    DAT_00659510 = 1;
  }
  return;
}


