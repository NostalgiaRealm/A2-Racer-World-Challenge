
/* ==== FUN_005f76b0 @ 005f76b0 ==== 
 * signature: undefined FUN_005f76b0(void)
 * body: 005f76b0-005f77fb
 */

bool FUN_005f76b0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_4;
  
  iVar4 = 0;
  local_4 = 0;
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_test_vneighbors__testing_vert_00654748);
  }
  iVar1 = DAT_006596bc;
  if (DAT_00659510 == 0) {
    FUN_005d75f0();
    iVar1 = DAT_006596bc;
  }
  while ((iVar2 = DAT_006596bc, iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0))) {
    *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) & 0xffffdfff;
    iVar1 = *(int *)(iVar1 + 0x30);
  }
  for (; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
    *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 0x2000;
    *(int *)(iVar2 + 0x48) = DAT_00659780;
    DAT_00659780 = DAT_00659780 + 1;
    iVar1 = *(int *)(iVar2 + 0x3c);
    if (iVar1 != 0) {
      piVar3 = (int *)(iVar1 + 4);
      iVar1 = *(int *)(iVar1 + 4);
      while (iVar1 != 0) {
        piVar3 = piVar3 + 1;
        *(int *)(iVar2 + 0x48) = DAT_00659780;
        iVar1 = *piVar3;
      }
    }
    if (*(int *)(iVar2 + 0x34) != 0) {
      piVar3 = (int *)(*(int *)(iVar2 + 0x34) + 4);
      iVar1 = *piVar3;
      while (iVar1 != 0) {
        piVar3 = piVar3 + 1;
        if (*(int *)(iVar1 + 0xc) != 0) {
          piVar5 = (int *)(*(int *)(iVar1 + 0xc) + 4);
          iVar4 = *piVar5;
          while (iVar4 != 0) {
            piVar5 = piVar5 + 1;
            if ((((*(uint *)(iVar4 + 0x50) & 0x2000) == 0) &&
                (*(int *)(iVar4 + 0x48) != DAT_00659780)) &&
               (iVar4 = FUN_005f7390(iVar2,iVar4), iVar4 != 0)) {
              local_4 = local_4 + 1;
            }
            iVar4 = *piVar5;
          }
        }
        iVar4 = local_4;
        iVar1 = *piVar3;
      }
    }
  }
  DAT_00659de0 = DAT_00659de0 + iVar4;
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_test_vneighbors__found__d_non_0065470c,iVar4);
  }
  return 0 < iVar4;
}


