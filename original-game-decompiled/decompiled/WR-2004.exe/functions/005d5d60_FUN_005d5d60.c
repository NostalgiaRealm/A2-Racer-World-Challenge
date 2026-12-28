
/* ==== FUN_005d5d60 @ 005d5d60 ==== 
 * signature: undefined FUN_005d5d60(void)
 * body: 005d5d60-005d6057
 */

void FUN_005d5d60(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  undefined8 local_20;
  double local_18;
  double dStack_10;
  
  local_20 = 1.79769313486232e+308;
  FUN_005d4bb0(param_1);
  FUN_005d73e0(0);
  DAT_006596b8 = DAT_006596b0;
  DAT_006596a0 = FUN_005e51e0(param_1);
  iVar4 = DAT_006596b0;
  FUN_005e58d0(DAT_006596b0);
  DAT_00659cc8 = DAT_00659cc8 + 1;
  FUN_005e4320(DAT_006596a0,iVar4,&local_18);
  iVar2 = DAT_006596b0;
  iVar1 = DAT_006596b0;
  iVar4 = DAT_006596b0;
  if (0.0 < local_18) {
    while ((iVar1 = DAT_006596b0, iVar4 = DAT_006596b0, iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0))
          ) {
      *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) ^ 0x800;
      iVar2 = *(int *)(iVar2 + 0x30);
    }
  }
  for (; (DAT_006596b0 = iVar4, iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    FUN_005e58d0(iVar1);
    iVar4 = DAT_006596b0;
  }
  if (iVar4 != 0) {
LAB_005d5e32:
    if (*(int *)(iVar4 + 0x30) != 0) {
      iVar2 = FUN_005d1980(iVar4,0,1);
      if (iVar2 != 0) goto code_r0x005d5e4a;
      if (0 < DAT_00658f18) {
        FUN_00553791(DAT_0065969c,s_qh_initialhull__initial_orientat_00649850);
      }
      *(uint *)(iVar4 + 0x50) = *(uint *)(iVar4 + 0x50) & 0xffff7fff;
      for (iVar4 = DAT_006596b0; (iVar4 != 0 && (*(int *)(iVar4 + 0x30) != 0));
          iVar4 = *(int *)(iVar4 + 0x30)) {
        *(uint *)(iVar4 + 0x50) = *(uint *)(iVar4 + 0x50) ^ 0x800;
        FUN_005e84b0(iVar4);
      }
    }
  }
LAB_005d5eab:
  iVar4 = DAT_006596b0;
  if (DAT_006596b0 != 0) {
    do {
      if (*(int *)(iVar4 + 0x30) == 0) break;
      iVar2 = FUN_005d1980(iVar4,0,0);
      if (iVar2 == 0) {
        FUN_005e39b0(s_initial_facet_is_coplanar_with_i_00649820);
        if (DAT_0065969c != 0) {
          FUN_004238b0(s_qhull_precision_error__initial_f_006497d0,*(undefined4 *)(iVar4 + 0x4c));
        }
        FUN_005dbda0(2,iVar4,0);
      }
      if (*(int *)(iVar4 + 0x3c) != 0) {
        piVar3 = (int *)(*(int *)(iVar4 + 0x3c) + 4);
        iVar2 = *piVar3;
        while (iVar2 != 0) {
          piVar3 = piVar3 + 1;
          fVar5 = (float10)FUN_005e5140(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar2 + 0x18))
          ;
          if (fVar5 < (float10)local_20) {
            local_20 = (double)fVar5;
          }
          iVar2 = *piVar3;
        }
      }
      piVar3 = (int *)(iVar4 + 0x30);
      iVar4 = *piVar3;
    } while (*piVar3 != 0);
    if (local_20 < -0.98) {
      dStack_10 = local_20 + 1.0;
      DAT_00659590 = 1;
      FUN_005db4b0(s__narrow_hull_006497bc,0,&dStack_10);
      if (((local_20 < -0.9999) && (DAT_00659074 == 0)) && (DAT_00658fb4 != 0)) {
        FUN_004238b0(s_qhull_precision_warning__The_ini_00649668,(undefined4)local_20,local_20._4_4_
                    );
      }
    }
  }
  DAT_00659d30 = DAT_006590ec + 1;
  FUN_005d45f0(DAT_006596b0);
  FUN_005d3840(DAT_006596b0,1);
  if (0 < DAT_00658f18) {
    FUN_004238b0(s_qh_initialhull__simplex_construc_0064962c);
    iVar4 = 0;
    if (0 < DAT_006590ec) {
      do {
        FUN_004238b0(s__6_4g_00649624,*(undefined4 *)(DAT_006596a0 + iVar4 * 8),
                     *(undefined4 *)(DAT_006596a0 + 4 + iVar4 * 8));
        iVar4 = iVar4 + 1;
      } while (iVar4 < DAT_006590ec);
    }
    FUN_004238b0(&DAT_0062da7c);
  }
  return;
code_r0x005d5e4a:
  iVar4 = *(int *)(iVar4 + 0x30);
  if (iVar4 == 0) goto LAB_005d5eab;
  goto LAB_005d5e32;
}


