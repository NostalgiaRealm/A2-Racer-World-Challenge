
/* ==== FUN_005d1710 @ 005d1710 ==== 
 * signature: undefined FUN_005d1710(void)
 * body: 005d1710-005d197e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d1710(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  DAT_00659740 = 1;
  if (2 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_attachnewfacets__delete_inter_006478e4,param_1);
  }
  DAT_00659780 = DAT_00659780 + 1;
  for (iVar2 = DAT_006596c0; (iVar2 != 0 && ((*(uint *)(iVar2 + 0x50) & 0x400) != 0));
      iVar2 = *(int *)(iVar2 + 0x30)) {
    iVar1 = *(int *)(iVar2 + 0x38);
    *(int *)(iVar2 + 0x48) = DAT_00659780;
    if (iVar1 != 0) {
      piVar7 = (int *)(iVar1 + 4);
      iVar1 = *(int *)(iVar1 + 4);
      while (iVar1 != 0) {
        iVar4 = *(int *)(iVar1 + 4);
        piVar7 = piVar7 + 1;
        if (iVar4 == iVar2) {
          iVar4 = *(int *)(iVar1 + 8);
        }
        if ((*(int *)(iVar4 + 0x48) == DAT_00659780) ||
           (((*(uint *)(iVar4 + 0x50) & 0x400) == 0 && ((*(uint *)(iVar4 + 0x50) & 0x1000) != 0))))
        {
          if ((*(uint *)(iVar4 + 0x50) & 0x400) == 0) {
            FUN_005d05e0(*(undefined4 *)(iVar4 + 0x38),iVar1);
          }
          FUN_005d0910(iVar1);
          FUN_005db770(iVar1,0x10);
        }
        iVar1 = *piVar7;
      }
      *(undefined4 *)(*(int *)(iVar2 + 0x38) + 4) = 0;
    }
    *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 4) = 0;
  }
  iVar2 = DAT_006596bc;
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_attachnewfacets__attach_horiz_006478a8);
    iVar2 = DAT_006596bc;
  }
  do {
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x30) == 0)) {
      iVar2 = DAT_006596c0;
      if (DAT_00659030 != 0) {
        for (; (iVar2 != 0 && ((*(uint *)(iVar2 + 0x50) & 0x400) != 0));
            iVar2 = *(int *)(iVar2 + 0x30)) {
          if (*(int *)(iVar2 + 0x20) == 0) {
            _DAT_00659b28 = _DAT_00659b28 + 1;
          }
        }
      }
      return;
    }
    iVar1 = *(int *)(*(int *)(iVar2 + 0x3c) + 4);
    if ((*(uint *)(iVar1 + 0x50) & 0x1000) == 0) {
      iVar4 = *(int *)(iVar1 + 0x3c);
      if (iVar4 != 0) {
        iVar6 = *(int *)(iVar4 + 4);
        piVar7 = (int *)(iVar4 + 4);
        while (iVar6 != 0) {
          piVar8 = piVar7 + 1;
          if ((*(uint *)(iVar6 + 0x50) & 0x400) != 0) {
            *(int *)(iVar6 + 0x20) = iVar2;
            iVar4 = *(int *)(iVar1 + 0x3c);
            FUN_005d0680(iVar4,(int)(piVar7 + 1) + (-8 - iVar4) >> 2);
            piVar8 = piVar7;
          }
          piVar7 = piVar8;
          iVar6 = *piVar8;
        }
      }
      FUN_005d02c0((int *)(iVar1 + 0x3c),iVar2);
      iVar4 = *(int *)(*(int *)(iVar2 + 0x38) + 4);
      if (*(int *)(iVar4 + 4) == iVar1) {
        *(int *)(iVar4 + 8) = iVar2;
      }
      else {
        *(int *)(iVar4 + 4) = iVar2;
      }
    }
    else {
      iVar4 = *(int *)(iVar1 + 0x3c);
      if (iVar4 != 0) {
        iVar6 = *(int *)(iVar4 + 4);
        piVar7 = (int *)(iVar4 + 4);
        iVar4 = 0;
        if (iVar6 != 0) {
          do {
            piVar7 = piVar7 + 1;
            iVar3 = iVar4;
            if ((((*(uint *)(iVar6 + 0x50) & 0x400) != 0) && (iVar3 = iVar6, iVar4 != 0)) &&
               (iVar5 = FUN_005d08b0(*(undefined4 *)(iVar2 + 0x34),0,*(undefined4 *)(iVar1 + 0x34),
                                     (int)piVar7 + (-8 - *(int *)(iVar1 + 0x3c)) >> 2),
               iVar9 = iVar6, iVar3 = iVar4, iVar5 != 0)) break;
            iVar9 = iVar3;
            iVar6 = *piVar7;
            iVar4 = iVar9;
          } while (iVar6 != 0);
          if (iVar9 != 0) {
            *(int *)(iVar9 + 0x20) = iVar2;
            FUN_005d0dd0(*(undefined4 *)(iVar1 + 0x3c),iVar9,iVar2);
            goto LAB_005d193c;
          }
        }
      }
      FUN_004238b0(s_qhull_internal_error__qh_attachn_00647840,*(undefined4 *)(iVar1 + 0x4c),
                   *(undefined4 *)(iVar2 + 0x4c));
      FUN_005e2760(5,iVar1,iVar2);
    }
LAB_005d193c:
    iVar2 = *(int *)(iVar2 + 0x30);
  } while( true );
}


