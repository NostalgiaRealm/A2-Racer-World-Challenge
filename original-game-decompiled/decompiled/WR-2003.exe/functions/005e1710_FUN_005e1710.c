
/* ==== FUN_005e1710 @ 005e1710 ==== 
 * signature: undefined FUN_005e1710(void)
 * body: 005e1710-005e19ff
 */

void FUN_005e1710(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  undefined8 local_20;
  double local_18;
  double dStack_10;
  
  local_20 = 1.79769313486232e+308;
  FUN_005e0560(param_1);
  FUN_005e2dc0(0);
  DAT_00667d70 = DAT_00667d68;
  DAT_00667d58 = FUN_005f0db0(param_1);
  iVar4 = DAT_00667d68;
  FUN_005f14a0(DAT_00667d68);
  DAT_00668380 = DAT_00668380 + 1;
  FUN_005efe50(DAT_00667d58,iVar4,&local_18);
  iVar3 = DAT_00667d68;
  iVar1 = DAT_00667d68;
  iVar4 = DAT_00667d68;
  if (0.0 < local_18) {
    for (; (iVar1 = DAT_00667d68, iVar4 = DAT_00667d68, iVar3 != 0 && (*(int *)(iVar3 + 0x30) != 0))
        ; iVar3 = *(int *)(iVar3 + 0x30)) {
      *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) ^ 0x800;
    }
  }
  for (; (DAT_00667d68 = iVar4, iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
      iVar1 = *(int *)(iVar1 + 0x30)) {
    FUN_005f14a0(iVar1);
    iVar4 = DAT_00667d68;
  }
  if (iVar4 != 0) {
LAB_005e17e3:
    if (*(int *)(iVar4 + 0x30) != 0) {
      iVar3 = FUN_005dd2e0(iVar4,0,1);
      if (iVar3 != 0) goto code_r0x005e17fb;
      if (0 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_initialhull__initial_orientat_00657e54);
      }
      *(uint *)(iVar4 + 0x50) = *(uint *)(iVar4 + 0x50) & 0xffff7fff;
      for (iVar4 = DAT_00667d68; (iVar4 != 0 && (*(int *)(iVar4 + 0x30) != 0));
          iVar4 = *(int *)(iVar4 + 0x30)) {
        *(uint *)(iVar4 + 0x50) = *(uint *)(iVar4 + 0x50) ^ 0x800;
        FUN_005f4150(iVar4);
      }
    }
  }
LAB_005e185c:
  iVar4 = DAT_00667d68;
  if (DAT_00667d68 != 0) {
    do {
      if (*(int *)(iVar4 + 0x30) == 0) break;
      iVar3 = FUN_005dd2e0(iVar4,0,0);
      if (iVar3 == 0) {
        FUN_005ef4c0(s_initial_facet_is_coplanar_with_i_00657e24);
        if (DAT_00667d54 != 0) {
          FUN_00424060(s_qhull_precision_error__initial_f_00657dd4,*(undefined4 *)(iVar4 + 0x4c));
        }
        FUN_005e77f0(2,iVar4,0);
      }
      iVar3 = *(int *)(iVar4 + 0x3c);
      if (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 4);
        piVar2 = (int *)(iVar3 + 8);
        while (iVar1 != 0) {
          fVar5 = (float10)FUN_005f0d10(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar1 + 0x18))
          ;
          if (fVar5 < (float10)local_20) {
            local_20 = (double)fVar5;
          }
          iVar1 = *piVar2;
          piVar2 = piVar2 + 1;
        }
      }
      iVar4 = *(int *)(iVar4 + 0x30);
    } while (iVar4 != 0);
    if (local_20 < -0.98) {
      dStack_10 = local_20 + 1.0;
      DAT_00667c48 = 1;
      FUN_005e6ee0(s__narrow_hull_00657dc4,0,&dStack_10);
      if (((local_20 < -0.9999) && (DAT_0066772c == 0)) && (DAT_0066766c != 0)) {
        FUN_00424060(s_qhull_precision_warning__The_ini_00657c70,(undefined4)local_20,local_20._4_4_
                    );
      }
    }
  }
  DAT_006683e8 = DAT_006677a4 + 1;
  FUN_005dffd0(DAT_00667d68);
  FUN_005df200(DAT_00667d68,1);
  if (0 < DAT_006675d0) {
    FUN_00424060(s_qh_initialhull__simplex_construc_00657c38);
    iVar4 = 0;
    if (0 < DAT_006677a4) {
      do {
        FUN_00424060(s__6_4g_00657c30,*(undefined4 *)(DAT_00667d58 + iVar4 * 8),
                     *(undefined4 *)(DAT_00667d58 + 4 + iVar4 * 8));
        iVar4 = iVar4 + 1;
      } while (iVar4 < DAT_006677a4);
    }
    FUN_00424060(&DAT_0063bb6c);
  }
  return;
code_r0x005e17fb:
  iVar4 = *(int *)(iVar4 + 0x30);
  if (iVar4 == 0) goto LAB_005e185c;
  goto LAB_005e17e3;
}


