
/* ==== FUN_00603730 @ 00603730 ==== 
 * signature: undefined FUN_00603730(void)
 * body: 00603730-0060387d
 */

bool FUN_00603730(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int local_4;
  
  iVar5 = 0;
  local_4 = 0;
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_test_vneighbors__testing_vert_00662c04);
  }
  iVar1 = DAT_00667d74;
  if (DAT_00667bc8 == 0) {
    FUN_005e2fc0();
    iVar1 = DAT_00667d74;
  }
  for (; (iVar3 = DAT_00667d74, iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) & 0xffffdfff;
  }
  for (; (iVar3 != 0 && (*(int *)(iVar3 + 0x30) != 0)); iVar3 = *(int *)(iVar3 + 0x30)) {
    *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) | 0x2000;
    *(int *)(iVar3 + 0x48) = DAT_00667e38;
    DAT_00667e38 = DAT_00667e38 + 1;
    iVar1 = *(int *)(iVar3 + 0x3c);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 4);
      piVar4 = (int *)(iVar1 + 8);
      while (iVar2 != 0) {
        *(int *)(iVar3 + 0x48) = DAT_00667e38;
        iVar2 = *piVar4;
        piVar4 = piVar4 + 1;
      }
    }
    if (*(int *)(iVar3 + 0x34) != 0) {
      piVar4 = (int *)(*(int *)(iVar3 + 0x34) + 4);
      iVar1 = *piVar4;
      while (iVar1 != 0) {
        piVar4 = piVar4 + 1;
        if (*(int *)(iVar1 + 0xc) != 0) {
          piVar6 = (int *)(*(int *)(iVar1 + 0xc) + 4);
          iVar5 = *piVar6;
          while (iVar5 != 0) {
            piVar6 = piVar6 + 1;
            if ((((*(uint *)(iVar5 + 0x50) & 0x2000) == 0) &&
                (*(int *)(iVar5 + 0x48) != DAT_00667e38)) &&
               (iVar5 = FUN_00603410(iVar3,iVar5), iVar5 != 0)) {
              local_4 = local_4 + 1;
            }
            iVar5 = *piVar6;
          }
        }
        iVar5 = local_4;
        iVar1 = *piVar4;
      }
    }
  }
  DAT_00668498 = DAT_00668498 + iVar5;
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_test_vneighbors__found__d_non_00662bc8,iVar5);
  }
  return 0 < iVar5;
}


