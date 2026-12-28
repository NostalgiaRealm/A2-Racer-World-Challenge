
/* ==== FUN_005f2c40 @ 005f2c40 ==== 
 * signature: undefined FUN_005f2c40(void)
 * body: 005f2c40-005f2f3c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005f2c40(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  
  iVar4 = DAT_006596bc;
  iVar1 = DAT_006596b0;
  if (param_1 == 0) {
    while ((iVar1 = iVar4, iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0))) {
      if (((*(uint *)(*(int *)(*(int *)(iVar1 + 0x3c) + 4) + 0x50) & 0x1000) == 0) ||
         (((*(uint *)(iVar1 + 0x50) & 0x108000) != 0 ||
          (iVar4 = *(int *)(iVar1 + 0x30), *(int *)(iVar1 + 0x18) == 0)))) {
        DAT_00659788 = 0;
        if (1 < DAT_00658f18) {
          FUN_00553791(DAT_0065969c,s_qh_checkzero__facet_f_d_needs_pr_00652e48,
                       *(undefined4 *)(iVar1 + 0x4c));
        }
        return 0;
      }
    }
    iVar1 = DAT_006596bc;
    if ((DAT_00658f40 != 0) && (DAT_00659788 != 0)) {
      if (DAT_00658f18 < 2) {
        return 1;
      }
      FUN_00553791(DAT_0065969c,s_qh_checkzero__skip_convexity_che_00652e74);
      return 1;
    }
  }
  do {
    if ((iVar1 == 0) || (iVar4 = 0, *(int *)(iVar1 + 0x30) == 0)) {
      if (1 < DAT_00658f18) {
        if ((DAT_00658f40 == 0) ||
           (pcVar3 = s_not_concave__flipped__or_duplica_00652e1c, param_1 != 0)) {
          pcVar3 = s_clearly_convex_00652e0c;
        }
        FUN_00553791(DAT_0065969c,s_qh_checkzero__testall__d__facets_00652de0,param_1,pcVar3);
      }
      return 1;
    }
    DAT_00659784 = DAT_00659784 + 1;
    iVar5 = *(int *)(iVar1 + 0x3c);
    iVar6 = 0;
    local_18 = 0;
    if (iVar5 != 0) {
      piVar2 = (int *)(iVar5 + 4);
      iVar4 = *(int *)(iVar5 + 4);
      while (iVar4 != 0) {
        piVar2 = piVar2 + 1;
        if ((iVar6 == 0) && (param_1 == 0)) {
          iVar6 = 1;
          local_18 = iVar4;
        }
        else {
          iVar5 = *(int *)(*(int *)(iVar1 + 0x34) + 4 + iVar6 * 4);
          *(int *)(iVar5 + 0x10) = DAT_00659784;
          iVar6 = iVar6 + 1;
          DAT_00659a30 = DAT_00659a30 + 1;
          FUN_005e4320(*(undefined4 *)(iVar5 + 8),iVar4,&local_10);
          if ((-_DAT_00659540 < (double)CONCAT44(uStack_c,local_10) !=
               (-_DAT_00659540 == (double)CONCAT44(uStack_c,local_10))) &&
             (((DAT_00659788 = 0, DAT_00658f40 == 0 || (param_1 != 0)) ||
              (_DAT_00659540 < (double)CONCAT44(uStack_c,local_10))))) goto LAB_005f2ef8;
        }
        iVar4 = *piVar2;
      }
    }
    if ((param_1 == 0) && (iVar5 = *(int *)(local_18 + 0x34), iVar5 != 0)) {
      piVar2 = (int *)(iVar5 + 4);
      iVar5 = *(int *)(iVar5 + 4);
      while (iVar5 != 0) {
        piVar2 = piVar2 + 1;
        if (*(int *)(iVar5 + 0x10) != DAT_00659784) {
          DAT_00659a30 = DAT_00659a30 + 1;
          FUN_005e4320(*(undefined4 *)(iVar5 + 8),iVar1,&local_10);
          if ((-_DAT_00659540 < (double)CONCAT44(uStack_c,local_10) !=
               (-_DAT_00659540 == (double)CONCAT44(uStack_c,local_10))) &&
             ((DAT_00659788 = 0, DAT_00658f40 == 0 ||
              (_DAT_00659540 < (double)CONCAT44(uStack_c,local_10))))) {
LAB_005f2ef8:
            DAT_00659788 = 0;
            if (1 < DAT_00658f18) {
              FUN_00553791(DAT_0065969c,s_qh_checkzero__facet_f_d_and_f_d_a_00652d98,
                           *(undefined4 *)(iVar1 + 0x4c),*(undefined4 *)(iVar4 + 0x4c),
                           *(uint *)(iVar5 + 0x14) & 0xffffff,local_10,uStack_c);
            }
            return 0;
          }
          break;
        }
        iVar5 = *piVar2;
      }
    }
    iVar1 = *(int *)(iVar1 + 0x30);
  } while( true );
}


