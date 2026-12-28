
/* ==== FUN_005e0ff0 @ 005e0ff0 ==== 
 * signature: undefined FUN_005e0ff0(void)
 * body: 005e0ff0-005e170a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e0ff0(void)

{
  double *pdVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  double *pdVar7;
  uint uVar8;
  double *pdVar9;
  bool bVar10;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  
  DAT_00667dc8 = 0xffffffff;
  DAT_00667e98 = 0;
  DAT_00667db0 = 0;
  DAT_00667db4 = 0;
  DAT_00667dac = 0;
  DAT_00667e3c = 0;
  DAT_00667e38 = 0;
  DAT_00667dd8 = 0;
  if (DAT_006675b8 < 1) {
    if (DAT_006675b8 < 0) {
      iVar6 = -1 - DAT_006675b8;
      if (iVar6 < 0) goto LAB_005e10c9;
      if (iVar6 < DAT_006677ac) {
        DAT_006675bc = DAT_006677b0 + DAT_006677a4 * iVar6 * 8;
      }
      else {
        iVar6 = iVar6 - DAT_006677ac;
        iVar2 = FUN_005dc790(DAT_00667e54);
        if (iVar2 <= iVar6) goto LAB_005e10c9;
        DAT_006675bc = *(uint *)(DAT_00667e54 + 4 + iVar6 * 4);
      }
    }
  }
  else {
    iVar6 = DAT_006675b8 + -1;
    if (iVar6 < 0) {
LAB_005e10c9:
      DAT_006675bc = 0;
    }
    else if (iVar6 < DAT_006677ac) {
      DAT_006675bc = DAT_006677b0 + DAT_006677a4 * iVar6 * 8;
    }
    else {
      iVar6 = iVar6 - DAT_006677ac;
      iVar2 = FUN_005dc790(DAT_00667e54);
      if (iVar2 <= iVar6) goto LAB_005e10c9;
      DAT_006675bc = *(uint *)(DAT_00667e54 + 4 + iVar6 * 4);
    }
  }
  if (DAT_006675c4 < 1) {
    if (DAT_006675c4 < 0) {
      iVar6 = -1 - DAT_006675c4;
      if (iVar6 < 0) goto LAB_005e1166;
      if (iVar6 < DAT_006677ac) {
        DAT_006675c8 = DAT_006677b0 + DAT_006677a4 * iVar6 * 8;
      }
      else {
        iVar6 = iVar6 - DAT_006677ac;
        iVar2 = FUN_005dc790(DAT_00667e54);
        if (iVar2 <= iVar6) goto LAB_005e1166;
        DAT_006675c8 = *(uint *)(DAT_00667e54 + 4 + iVar6 * 4);
      }
    }
  }
  else {
    iVar6 = DAT_006675c4 + -1;
    if (iVar6 < 0) {
LAB_005e1166:
      DAT_006675c8 = 0;
    }
    else if (iVar6 < DAT_006677ac) {
      DAT_006675c8 = DAT_006677b0 + DAT_006677a4 * iVar6 * 8;
    }
    else {
      iVar6 = iVar6 - DAT_006677ac;
      iVar2 = FUN_005dc790(DAT_00667e54);
      if (iVar2 <= iVar6) goto LAB_005e1166;
      DAT_006675c8 = *(uint *)(DAT_00667e54 + 4 + iVar6 * 4);
    }
  }
  if (DAT_006675b8 == 0) {
LAB_005e11da:
    if (DAT_006675c4 != 0) {
      if (DAT_006677b0 <= DAT_006675c8) {
        iVar6 = DAT_006677ac + -1;
        if (iVar6 < 0) {
LAB_005e122a:
          uVar8 = 0;
        }
        else if (iVar6 < DAT_006677ac) {
          uVar8 = DAT_006677b0 + DAT_006677a4 * iVar6 * 8;
        }
        else {
          iVar6 = iVar6 - DAT_006677ac;
          iVar2 = FUN_005dc790(DAT_00667e54);
          if (iVar2 <= iVar6) goto LAB_005e122a;
          uVar8 = *(uint *)(DAT_00667e54 + 4 + iVar6 * 4);
        }
        if (DAT_006675c8 <= uVar8) goto LAB_005e1252;
      }
      goto LAB_005e1234;
    }
  }
  else {
    if (DAT_006677b0 <= DAT_006675bc) {
      iVar6 = DAT_006677ac + -1;
      if (iVar6 < 0) {
LAB_005e11cb:
        uVar8 = 0;
      }
      else if (iVar6 < DAT_006677ac) {
        uVar8 = DAT_006677b0 + DAT_006677a4 * iVar6 * 8;
      }
      else {
        iVar6 = iVar6 - DAT_006677ac;
        iVar2 = FUN_005dc790(DAT_00667e54);
        if (iVar2 <= iVar6) goto LAB_005e11cb;
        uVar8 = *(uint *)(DAT_00667e54 + 4 + iVar6 * 4);
      }
      if (DAT_006675bc <= uVar8) goto LAB_005e11da;
    }
LAB_005e1234:
    FUN_00424060(s_qhull_input_error__either_QGn_or_00657bf8,DAT_006677ac + -1);
    FUN_005e77f0(1,0,0);
  }
LAB_005e1252:
  uStack_24 = FUN_005f3b30(DAT_006677b0,DAT_006677ac,DAT_006677a4);
  if (DAT_00667738 != 0) {
    FUN_005f4db0(DAT_006677b0,DAT_006677ac,DAT_006677a4,DAT_00667c40,DAT_00667c44,DAT_00667c08,
                 DAT_00667c0c,DAT_00667c18,DAT_00667c1c);
  }
  FUN_005f23d0();
  if (((DAT_006675a8 != 0) &&
      (8.988465674311579e+307 < *(double *)(DAT_00667bd0 + -8 + DAT_006677a4 * 8))) &&
     (*(double *)(DAT_00667bd4 + -8 + DAT_006677a4 * 8) < -8.988465674311579e+307)) {
    iVar6 = 0x1b;
    piVar3 = &DAT_006676dc;
    do {
      if (((*piVar3 == 7) && (DAT_006675b0 < 0)) && ((DAT_006675c0 == 0 && (DAT_00667748 == 0))))
      break;
      iVar6 = iVar6 + -1;
      bVar10 = piVar3 != &DAT_00667670;
      piVar3 = piVar3 + -1;
    } while (bVar10);
    if (iVar6 < 0) {
      if (DAT_00667774 == 0) {
        *(double *)(DAT_00667bd0 + -8 + DAT_006677a4 * 8) = _DAT_00667be0 * -2.0;
        if (DAT_006675c0 == 0) {
          DAT_00667748 = 1;
        }
      }
      else {
        *(double *)(DAT_00667bd4 + -8 + DAT_006677a4 * 8) = _DAT_00667be0 + _DAT_00667be0;
        DAT_006675c0 = 1;
      }
    }
  }
  iStack_28 = FUN_005e1a00(DAT_006677a4,uStack_24,DAT_006677b0,DAT_006677ac);
  FUN_005e1710(iStack_28);
  FUN_005ee970(iStack_28,DAT_006677b0,DAT_006677ac);
  iVar6 = DAT_006675d0;
  if (DAT_00667664 == 0) {
    if (DAT_00667758 == 0) {
      if (DAT_006675d0 == 0) goto LAB_005e1443;
    }
    else {
LAB_005e1409:
      if (DAT_006675d0 == 0) {
        iVar6 = DAT_00667758;
      }
    }
LAB_005e1414:
    FUN_00424060(s_Trace_level__d_for__s____s_00657bd8,iVar6,&DAT_006678c0,&DAT_006677c0);
  }
  else {
    if (DAT_00667758 != 0) goto LAB_005e1409;
    if (DAT_006675d0 != 0) goto LAB_005e1414;
  }
  FUN_00424060(s_Options_selected_for_qhull__s____00657bb4,s_ipion_99_07_10_0065a400,&DAT_006679c0);
LAB_005e1443:
  FUN_005e2dc0(0);
  pdVar9 = (double *)0x0;
  DAT_00667d70 = DAT_00667d68;
  uStack_18 = -1.79769313486232e+308;
  pdVar7 = DAT_00667d68;
  if (DAT_00667d68 != (double *)0x0) {
    do {
      pdVar1 = *(double **)(pdVar7 + 6);
      if (pdVar1 == (double *)0x0) break;
      if ((*(int *)(pdVar7 + 8) != 0) && (uStack_18 < *pdVar7)) {
        pdVar9 = pdVar7;
        uStack_18 = *pdVar7;
      }
      pdVar7 = pdVar1;
    } while (pdVar1 != (double *)0x0);
    if (pdVar9 != (double *)0x0) {
      FUN_005de8c0(pdVar9);
      pdVar7 = DAT_00667d70;
      if (3 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_prependfacet__prepend_f_d_bef_00657958,
                     *(undefined4 *)((int)pdVar9 + 0x4c),*(undefined4 *)((int)DAT_00667d70 + 0x4c));
      }
      iVar6 = *(int *)((int)pdVar7 + 0x2c);
      *(int *)((int)pdVar9 + 0x2c) = iVar6;
      if (iVar6 != 0) {
        *(double **)(iVar6 + 0x30) = pdVar9;
      }
      *(double **)((int)pdVar7 + 0x2c) = pdVar9;
      *(double **)(pdVar9 + 6) = DAT_00667d70;
      if (DAT_00667d68 == pdVar7) {
        DAT_00667d68 = pdVar9;
      }
      DAT_00667d9c = DAT_00667d9c + 1;
      DAT_00667d70 = pdVar9;
      if (0 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_furthestnext__made_f_d_next_f_00657924,
                     *(undefined4 *)((int)pdVar9 + 0x4c),(undefined4)uStack_18,uStack_18._4_4_);
      }
    }
  }
  if (DAT_00667640 != 0) {
    _DAT_00667bf0 = DAT_00667598;
    _DAT_00667bf4 = DAT_0066759c;
    _DAT_00667be8 = DAT_00667608;
    _DAT_00667bec = DAT_0066760c;
  }
  if (DAT_00667630 != 0) {
    if ((0 < DAT_006675c4) && (DAT_00667600 != 0)) {
      FUN_00424060(s_qhull_input_error___Qg_QVn___onl_00657b2c);
      FUN_005e77f0(1,0,0);
    }
    if (((DAT_006675c0 == 0) && (DAT_006675b8 == 0)) &&
       ((DAT_006675f8 != 0 || ((DAT_00667640 != 0 || (DAT_006675c8 == 0)))))) {
      FUN_00424060(s_qhull_input_error___Qg___ONLYgoo_00657aa0);
      FUN_005e77f0(1,0,0);
    }
    if ((0 < DAT_006675c4) && (DAT_00667600 == 0)) {
      if (iStack_28 != 0) {
        piVar3 = (int *)(iStack_28 + 4);
        iVar6 = *piVar3;
        while (iVar6 != 0) {
          piVar3 = piVar3 + 1;
          if (*(uint *)(iVar6 + 8) == DAT_006675c8) {
            if (iVar6 != 0) goto LAB_005e16c0;
            break;
          }
          iVar6 = *piVar3;
        }
      }
      uVar4 = FUN_005f0720(DAT_006675c8,DAT_00667d68,auStack_10,&iStack_1c,&iStack_20);
      DAT_006680c0 = DAT_006680c0 + iStack_20;
      if (iStack_1c == 0) {
        uVar5 = FUN_005de850(DAT_006675c8);
        FUN_00424060(s_qhull_input_error__point_for_QV__00657a44,uVar5);
        FUN_005e77f0(1,0,0);
      }
      iVar6 = FUN_005ed710(DAT_006675c8,uVar4,0);
      if (iVar6 == 0) {
        FUN_005dc8c0(&iStack_28);
        FUN_005dc8c0(&uStack_24);
        return;
      }
    }
LAB_005e16c0:
    FUN_005e08c0(DAT_00667d68,0);
  }
  FUN_005dc8c0(&iStack_28);
  FUN_005dc8c0(&uStack_24);
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_initbuild__initial_hull_creat_00657a08);
  }
  return;
}


