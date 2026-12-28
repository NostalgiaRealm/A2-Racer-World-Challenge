
/* ==== FUN_005dd060 @ 005dd060 ==== 
 * signature: undefined FUN_005dd060(void)
 * body: 005dd060-005dd2d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005dd060(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  DAT_00667df8 = 1;
  if (2 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_attachnewfacets__delete_inter_00655f5c,param_1);
  }
  DAT_00667e38 = DAT_00667e38 + 1;
  for (iVar2 = DAT_00667d78; (iVar2 != 0 && ((*(uint *)(iVar2 + 0x50) & 0x400) != 0));
      iVar2 = *(int *)(iVar2 + 0x30)) {
    iVar1 = *(int *)(iVar2 + 0x38);
    *(int *)(iVar2 + 0x48) = DAT_00667e38;
    if (iVar1 != 0) {
      if (iVar1 != 0) {
        piVar7 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar7 = piVar7 + 1;
          iVar4 = *(int *)(iVar1 + 4);
          if (iVar4 == iVar2) {
            iVar4 = *(int *)(iVar1 + 8);
          }
          if ((*(int *)(iVar4 + 0x48) == DAT_00667e38) ||
             (((*(uint *)(iVar4 + 0x50) & 0x400) == 0 && ((*(uint *)(iVar4 + 0x50) & 0x1000) != 0)))
             ) {
            if ((*(uint *)(iVar4 + 0x50) & 0x400) == 0) {
              FUN_005dbf30(*(undefined4 *)(iVar4 + 0x38),iVar1);
            }
            FUN_005dc270(iVar1);
            FUN_005e71c0(iVar1,0x10);
          }
          iVar1 = *piVar7;
        }
      }
      *(undefined4 *)(*(int *)(iVar2 + 0x38) + 4) = 0;
    }
    *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 4) = 0;
  }
  iVar2 = DAT_00667d74;
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_attachnewfacets__attach_horiz_00655f20);
    iVar2 = DAT_00667d74;
  }
  do {
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x30) == 0)) {
      iVar2 = DAT_00667d78;
      if (DAT_006676e8 != 0) {
        for (; (iVar2 != 0 && ((*(uint *)(iVar2 + 0x50) & 0x400) != 0));
            iVar2 = *(int *)(iVar2 + 0x30)) {
          if (*(int *)(iVar2 + 0x20) == 0) {
            _DAT_006681e0 = _DAT_006681e0 + 1;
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
        piVar7 = (int *)(iVar4 + 8);
        while (iVar6 != 0) {
          if ((*(uint *)(iVar6 + 0x50) & 0x400) != 0) {
            *(int *)(iVar6 + 0x20) = iVar2;
            iVar4 = *(int *)(iVar1 + 0x3c);
            FUN_005dbfd0(iVar4,(int)piVar7 + (-8 - iVar4) >> 2);
            piVar7 = piVar7 + -1;
          }
          iVar6 = *piVar7;
          piVar7 = piVar7 + 1;
        }
      }
      FUN_005dbc20((int *)(iVar1 + 0x3c),iVar2);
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
        piVar7 = (int *)(iVar4 + 8);
        iVar4 = 0;
        if (iVar6 != 0) {
          do {
            iVar3 = iVar4;
            if ((((*(uint *)(iVar6 + 0x50) & 0x400) != 0) && (iVar3 = iVar6, iVar4 != 0)) &&
               (iVar5 = FUN_005dc210(*(undefined4 *)(iVar2 + 0x34),0,*(undefined4 *)(iVar1 + 0x34),
                                     (int)piVar7 + (-8 - *(int *)(iVar1 + 0x3c)) >> 2),
               iVar8 = iVar6, iVar3 = iVar4, iVar5 != 0)) break;
            iVar8 = iVar3;
            iVar6 = *piVar7;
            piVar7 = piVar7 + 1;
            iVar4 = iVar8;
          } while (iVar6 != 0);
          if (iVar8 != 0) {
            *(int *)(iVar8 + 0x20) = iVar2;
            FUN_005dc730(*(undefined4 *)(iVar1 + 0x3c),iVar8,iVar2);
            goto LAB_005dd291;
          }
        }
      }
      FUN_00424060(s_qhull_internal_error__qh_attachn_00655eb8,*(undefined4 *)(iVar1 + 0x4c),
                   *(undefined4 *)(iVar2 + 0x4c));
      FUN_005ee260(5,iVar1,iVar2);
    }
LAB_005dd291:
    iVar2 = *(int *)(iVar2 + 0x30);
  } while( true );
}


