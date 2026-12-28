
/* ==== FUN_005d5650 @ 005d5650 ==== 
 * signature: undefined FUN_005d5650(void)
 * body: 005d5650-005d5d54
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d5650(void)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  double *pdVar6;
  int *piVar7;
  uint uVar8;
  double *pdVar9;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined8 uStack_18;
  undefined1 auStack_10 [12];
  
  DAT_00659710 = 0xffffffff;
  DAT_006597e0 = 0;
  DAT_006596f8 = 0;
  DAT_006596fc = 0;
  DAT_006596f4 = 0;
  DAT_00659784 = 0;
  DAT_00659780 = 0;
  DAT_00659720 = 0;
  if (DAT_00658f00 < 1) {
    if (DAT_00658f00 < 0) {
      iVar3 = -1 - DAT_00658f00;
      if (iVar3 < 0) goto LAB_005d5729;
      if (iVar3 < DAT_006590f4) {
        DAT_00658f04 = DAT_006590f8 + DAT_006590ec * iVar3 * 8;
      }
      else {
        iVar3 = iVar3 - DAT_006590f4;
        iVar2 = FUN_005d0e40(DAT_0065979c);
        if (iVar2 <= iVar3) goto LAB_005d5729;
        DAT_00658f04 = *(uint *)(DAT_0065979c + 4 + iVar3 * 4);
      }
    }
  }
  else {
    iVar3 = DAT_00658f00 + -1;
    if (iVar3 < 0) {
LAB_005d5729:
      DAT_00658f04 = 0;
    }
    else if (iVar3 < DAT_006590f4) {
      DAT_00658f04 = DAT_006590f8 + DAT_006590ec * iVar3 * 8;
    }
    else {
      iVar3 = iVar3 - DAT_006590f4;
      iVar2 = FUN_005d0e40(DAT_0065979c);
      if (iVar2 <= iVar3) goto LAB_005d5729;
      DAT_00658f04 = *(uint *)(DAT_0065979c + 4 + iVar3 * 4);
    }
  }
  if (DAT_00658f0c < 1) {
    if (DAT_00658f0c < 0) {
      iVar3 = -1 - DAT_00658f0c;
      if (iVar3 < 0) goto LAB_005d57c6;
      if (iVar3 < DAT_006590f4) {
        DAT_00658f10 = DAT_006590f8 + DAT_006590ec * iVar3 * 8;
      }
      else {
        iVar3 = iVar3 - DAT_006590f4;
        iVar2 = FUN_005d0e40(DAT_0065979c);
        if (iVar2 <= iVar3) goto LAB_005d57c6;
        DAT_00658f10 = *(uint *)(DAT_0065979c + 4 + iVar3 * 4);
      }
    }
  }
  else {
    iVar3 = DAT_00658f0c + -1;
    if (iVar3 < 0) {
LAB_005d57c6:
      DAT_00658f10 = 0;
    }
    else if (iVar3 < DAT_006590f4) {
      DAT_00658f10 = DAT_006590f8 + DAT_006590ec * iVar3 * 8;
    }
    else {
      iVar3 = iVar3 - DAT_006590f4;
      iVar2 = FUN_005d0e40(DAT_0065979c);
      if (iVar2 <= iVar3) goto LAB_005d57c6;
      DAT_00658f10 = *(uint *)(DAT_0065979c + 4 + iVar3 * 4);
    }
  }
  if (DAT_00658f00 == 0) {
LAB_005d583a:
    if (DAT_00658f0c != 0) {
      if (DAT_006590f8 <= DAT_00658f10) {
        iVar3 = DAT_006590f4 + -1;
        if (iVar3 < 0) {
LAB_005d588a:
          uVar8 = 0;
        }
        else if (iVar3 < DAT_006590f4) {
          uVar8 = DAT_006590f8 + DAT_006590ec * iVar3 * 8;
        }
        else {
          iVar3 = iVar3 - DAT_006590f4;
          iVar2 = FUN_005d0e40(DAT_0065979c);
          if (iVar2 <= iVar3) goto LAB_005d588a;
          uVar8 = *(uint *)(DAT_0065979c + 4 + iVar3 * 4);
        }
        if (DAT_00658f10 <= uVar8) goto LAB_005d58b2;
      }
      goto LAB_005d5894;
    }
  }
  else {
    if (DAT_006590f8 <= DAT_00658f04) {
      iVar3 = DAT_006590f4 + -1;
      if (iVar3 < 0) {
LAB_005d582b:
        uVar8 = 0;
      }
      else if (iVar3 < DAT_006590f4) {
        uVar8 = DAT_006590f8 + DAT_006590ec * iVar3 * 8;
      }
      else {
        iVar3 = iVar3 - DAT_006590f4;
        iVar2 = FUN_005d0e40(DAT_0065979c);
        if (iVar2 <= iVar3) goto LAB_005d582b;
        uVar8 = *(uint *)(DAT_0065979c + 4 + iVar3 * 4);
      }
      if (DAT_00658f04 <= uVar8) goto LAB_005d583a;
    }
LAB_005d5894:
    FUN_004238b0(s_qhull_input_error__either_QGn_or_006495ec,DAT_006590f4 + -1);
    FUN_005dbda0(1,0,0);
  }
LAB_005d58b2:
  uStack_24 = FUN_005e7e90(DAT_006590f8,DAT_006590f4,DAT_006590ec);
  if (DAT_00659080 != 0) {
    FUN_005e9060(DAT_006590f8,DAT_006590f4,DAT_006590ec,DAT_00659588,DAT_0065958c,DAT_00659550,
                 DAT_00659554,DAT_00659560,DAT_00659564);
  }
  FUN_005e67a0();
  if (((DAT_00658ef0 != 0) &&
      (8.988465674311579e+307 < *(double *)(DAT_00659518 + -8 + DAT_006590ec * 8))) &&
     (*(double *)(DAT_0065951c + -8 + DAT_006590ec * 8) < -8.988465674311579e+307)) {
    iVar3 = 0x1c;
    do {
      iVar3 = iVar3 + -1;
      if ((((&DAT_00658fb8)[iVar3] == 7) && (DAT_00658ef8 < 0)) &&
         ((DAT_00658f08 == 0 && (DAT_00659090 == 0)))) {
        if (-1 < iVar3) goto LAB_005d59f3;
        break;
      }
    } while (iVar3 != 0);
    if (DAT_006590bc == 0) {
      *(double *)(DAT_00659518 + -8 + DAT_006590ec * 8) = _DAT_00659528 * -2.0;
      if (DAT_00658f08 == 0) {
        DAT_00659090 = 1;
      }
    }
    else {
      *(double *)(DAT_0065951c + -8 + DAT_006590ec * 8) = _DAT_00659528 + _DAT_00659528;
      DAT_00658f08 = 1;
    }
  }
LAB_005d59f3:
  iStack_28 = FUN_005d6060(DAT_006590ec,uStack_24,DAT_006590f8,DAT_006590f4);
  FUN_005d5d60(iStack_28);
  FUN_005e2e80(iStack_28,DAT_006590f8,DAT_006590f4);
  iVar3 = DAT_00658f18;
  if (DAT_00658fac == 0) {
    if (DAT_006590a0 == 0) {
      if (DAT_00658f18 == 0) goto LAB_005d5a97;
    }
    else {
LAB_005d5a5d:
      if (DAT_00658f18 == 0) {
        iVar3 = DAT_006590a0;
      }
    }
LAB_005d5a68:
    FUN_004238b0(s_Trace_level__d_for__s____s_006495cc,iVar3,&DAT_00659208,&DAT_00659108);
  }
  else {
    if (DAT_006590a0 != 0) goto LAB_005d5a5d;
    if (DAT_00658f18 != 0) goto LAB_005d5a68;
  }
  FUN_004238b0(s_Options_selected_for_qhull__s____006495a8,s_ipion_99_07_10_0064be1c,&DAT_00659308);
LAB_005d5a97:
  FUN_005d73e0(0);
  pdVar9 = (double *)0x0;
  DAT_006596b8 = DAT_006596b0;
  uStack_18 = -1.79769313486232e+308;
  pdVar6 = DAT_006596b0;
  if (DAT_006596b0 != (double *)0x0) {
    do {
      pdVar1 = *(double **)(pdVar6 + 6);
      if (pdVar1 == (double *)0x0) break;
      if ((*(int *)(pdVar6 + 8) != 0) && (uStack_18 < *pdVar6)) {
        pdVar9 = pdVar6;
        uStack_18 = *pdVar6;
      }
      pdVar6 = pdVar1;
    } while (pdVar1 != (double *)0x0);
    if (pdVar9 != (double *)0x0) {
      FUN_005d2f30(pdVar9);
      pdVar6 = DAT_006596b8;
      if (3 < DAT_00658f18) {
        FUN_00553791(DAT_0065969c,s_qh_prependfacet__prepend_f_d_bef_00649344,
                     *(undefined4 *)((int)pdVar9 + 0x4c),*(undefined4 *)((int)DAT_006596b8 + 0x4c));
      }
      iVar3 = *(int *)((int)pdVar6 + 0x2c);
      *(int *)((int)pdVar9 + 0x2c) = iVar3;
      if (iVar3 != 0) {
        *(double **)(iVar3 + 0x30) = pdVar9;
      }
      *(double **)((int)pdVar6 + 0x2c) = pdVar9;
      *(double **)(pdVar9 + 6) = DAT_006596b8;
      if (DAT_006596b0 == pdVar6) {
        DAT_006596b0 = pdVar9;
      }
      DAT_006596e4 = DAT_006596e4 + 1;
      DAT_006596b8 = pdVar9;
      if (0 < DAT_00658f18) {
        FUN_00553791(DAT_0065969c,s_qh_furthestnext__made_f_d_next_f_00649310,
                     *(undefined4 *)((int)pdVar9 + 0x4c),(undefined4)uStack_18,uStack_18._4_4_);
      }
    }
  }
  if (DAT_00658f88 != 0) {
    _DAT_00659538 = DAT_00658ee0;
    _DAT_0065953c = DAT_00658ee4;
    _DAT_00659530 = DAT_00658f50;
    _DAT_00659534 = DAT_00658f54;
  }
  if (DAT_00658f78 != 0) {
    if ((0 < DAT_00658f0c) && (DAT_00658f48 != 0)) {
      FUN_004238b0(s_qhull_input_error___Qg_QVn___onl_00649520);
      FUN_005dbda0(1,0,0);
    }
    if (((DAT_00658f08 == 0) && (DAT_00658f00 == 0)) &&
       ((DAT_00658f40 != 0 || ((DAT_00658f88 != 0 || (DAT_00658f10 == 0)))))) {
      FUN_004238b0(s_qhull_input_error___Qg___ONLYgoo_00649490);
      FUN_005dbda0(1,0,0);
    }
    if ((0 < DAT_00658f0c) && (DAT_00658f48 == 0)) {
      if (iStack_28 != 0) {
        piVar7 = (int *)(iStack_28 + 4);
        iVar3 = *piVar7;
        while (iVar3 != 0) {
          piVar7 = piVar7 + 1;
          if (*(uint *)(iVar3 + 8) == DAT_00658f10) goto LAB_005d5d0a;
          iVar3 = *piVar7;
        }
      }
      uVar4 = FUN_005e4ba0(DAT_00658f10,DAT_006596b0,auStack_10,&iStack_1c,&iStack_20);
      DAT_00659a08 = DAT_00659a08 + iStack_20;
      if (iStack_1c == 0) {
        uVar5 = FUN_005d2ec0(DAT_00658f10);
        FUN_004238b0(s_qhull_input_error__point_for_QV__00649430,uVar5);
        FUN_005dbda0(1,0,0);
      }
      iVar3 = FUN_005e1c00(DAT_00658f10,uVar4,0);
      if (iVar3 == 0) {
        FUN_005d0f70(&iStack_28);
        FUN_005d0f70(&uStack_24);
        return;
      }
    }
LAB_005d5d0a:
    FUN_005d4f00(DAT_006596b0,0);
  }
  FUN_005d0f70(&iStack_28);
  FUN_005d0f70(&uStack_24);
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_initbuild__initial_hull_creat_006493f4);
  }
  return;
}


