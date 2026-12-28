
/* ==== FUN_005eb6c0 @ 005eb6c0 ==== 
 * signature: undefined FUN_005eb6c0(void)
 * body: 005eb6c0-005ebfc6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005eb6c0(int param_1,int param_2,int param_3,int param_4)

{
  double dVar1;
  undefined4 *puVar2;
  double *pdVar3;
  uint uVar4;
  int iVar5;
  double *pdVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined8 *puVar11;
  double *pdVar12;
  float10 fVar13;
  undefined4 *local_5c;
  double local_58;
  int iStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  double local_38;
  double local_30;
  undefined8 local_28;
  
  if (param_1 == 0) {
    return;
  }
  if (param_4 == 0) {
    if (DAT_00658fa4 == 0) {
      if (DAT_00658f9c == 0) {
        if (*(int *)(param_3 + 0x18) == 0) {
          return;
        }
        iVar5 = FUN_005e79d0(*(int *)(param_3 + 0x18),0);
        uVar4 = (uint)(iVar5 == 0);
      }
      else {
        uVar4 = ~*(uint *)(param_3 + 0x50) >> 0x12 & 1;
      }
    }
    else {
      if ((*(uint *)(param_3 + 0x50) & 0x40000) == 0) {
        if (*(int *)(param_3 + 0x3c) == 0) {
          return;
        }
        piVar10 = (int *)(*(int *)(param_3 + 0x3c) + 4);
        iVar5 = *piVar10;
        if (iVar5 == 0) {
          return;
        }
        while (piVar10 = piVar10 + 1, (*(uint *)(iVar5 + 0x50) & 0x40000) == 0) {
          iVar5 = *piVar10;
          if (iVar5 == 0) {
            return;
          }
        }
        goto LAB_005eb771;
      }
      uVar4 = (uint)(DAT_00658f9c == 0);
    }
    if (uVar4 != 0) {
      return;
    }
  }
LAB_005eb771:
  iVar5 = DAT_00659764;
  if ((((*(uint *)(param_3 + 0x50) & 0x400) != 0) && (DAT_00659740 != 0)) && (param_2 != 5)) {
    return;
  }
  DAT_00659768 = DAT_00659768 + 1;
  switch(param_2) {
  case 1:
    if ((*(uint *)(param_3 + 0x50) & 0x80000) == 0) {
      FUN_00553791(param_1,&DAT_00650990);
      return;
    }
    FUN_00553791(param_1,s__6_16g_0064efb8,*(undefined4 *)(param_3 + 0x20),
                 *(undefined4 *)(param_3 + 0x24));
    FUN_00553791(param_1,&DAT_0062da7c);
    return;
  default:
    goto switchD_005eb7a7_caseD_2;
  case 3:
    uVar7 = FUN_005d0e40();
    FUN_00553791(param_1,&DAT_0062af4c,uVar7);
    iVar5 = *(int *)(param_3 + 0x44);
    if (iVar5 != 0) {
      piVar10 = (int *)(iVar5 + 4);
      iVar5 = *(int *)(iVar5 + 4);
      while (iVar5 != 0) {
        piVar10 = piVar10 + 1;
        uVar7 = FUN_005d2ec0();
        FUN_00553791(param_1,&PTR_DAT_0062cdcc,uVar7);
        iVar5 = *piVar10;
      }
    }
    break;
  case 5:
    FUN_005ef550(param_1,param_3);
    if (*(int *)(param_3 + 0x38) == 0) {
      return;
    }
    FUN_005efde0(param_1,param_3);
    return;
  case 6:
    FUN_005ef550(param_1,param_3);
    return;
  case 7:
    iVar5 = *(int *)(param_3 + 0x18);
    puVar8 = DAT_006590ec;
    if (iVar5 == 0) {
      return;
    }
    while (puVar8 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)((int)puVar8 + -1);
      dVar1 = (*(double *)(iVar5 + (int)puVar8 * 8) + 1.0) * 0.5;
      (&local_28)[(int)puVar8] = dVar1;
      if (dVar1 < -1.0) {
        *(undefined4 *)(&local_28 + (int)puVar8) = 0;
        *(undefined4 *)((int)&local_28 + (int)puVar8 * 8 + 4) = 0xbff00000;
      }
      if (1.0 < (double)(&local_28)[(int)puVar8]) {
        *(undefined4 *)(&local_28 + (int)puVar8) = 0;
        *(undefined4 *)((int)&local_28 + (int)puVar8 * 8 + 4) = 0x3ff00000;
      }
    }
    iVar9 = 0;
    iVar5 = 0;
    if (0 < (int)DAT_006590ec) {
      do {
        if (DAT_006590ec == (undefined4 *)&DAT_00000004) {
          if (iVar9 != DAT_00658ef8) {
LAB_005eb915:
            *(undefined4 *)(&local_28 + iVar5) = *(undefined4 *)(&local_28 + iVar9);
            uVar7 = *(undefined4 *)((int)&local_28 + iVar9 * 8 + 4);
            goto LAB_005eb921;
          }
        }
        else {
          if (iVar9 != DAT_00658ef8) goto LAB_005eb915;
          uVar7 = 0;
          *(undefined4 *)(&local_28 + iVar5) = 0;
LAB_005eb921:
          *(undefined4 *)((int)&local_28 + iVar5 * 8 + 4) = uVar7;
          iVar5 = iVar5 + 1;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)DAT_006590ec);
      if (2 < iVar5) goto LAB_005eb950;
    }
    puVar11 = &local_28 + iVar5;
    for (uVar4 = (3 - iVar5) * 2 & 0x3ffffffe; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)puVar11 = 0;
      puVar11 = (undefined8 *)((int)puVar11 + 4);
    }
LAB_005eb950:
    if (DAT_00658f94 != DAT_006590ec) {
      FUN_005e5570(&local_28,3,1,0,0);
    }
    if ((int)DAT_006590ec < 3) {
      FUN_005ee2d0(param_1,param_3,&local_28);
      return;
    }
    if (DAT_006590ec != (undefined4 *)0x3) {
      if ((*(uint *)(param_3 + 0x50) & 0x1000) == 0) {
        FUN_005eef60(param_1,param_3,&local_28);
        return;
      }
      FUN_005ef160(param_1,param_3,&local_28);
      return;
    }
    if ((*(uint *)(param_3 + 0x50) & 0x1000) == 0) {
      FUN_005ee5a0(param_1,param_3,&local_28);
      return;
    }
    FUN_005eeab0(param_1,param_3,&local_28);
    return;
  case 8:
    FUN_00553791(param_1,&DAT_0065098c,*(undefined4 *)(param_3 + 0x4c));
    return;
  case 9:
    FUN_005e8520(param_3,0,&local_38);
    local_58 = *(double *)(param_3 + 0x10) - local_38;
    goto LAB_005ebb4c;
  case 10:
    uVar7 = FUN_005d0e40();
    FUN_00553791(param_1,&DAT_0062af4c,uVar7);
    iVar5 = *(int *)(param_3 + 0x3c);
    if (iVar5 != 0) {
      piVar10 = (int *)(iVar5 + 4);
      iVar5 = *(int *)(iVar5 + 4);
      while (iVar5 != 0) {
        piVar10 = piVar10 + 1;
        if (*(int *)(iVar5 + 0x48) == 0) {
          iVar5 = -*(int *)(iVar5 + 0x4c);
        }
        else {
          iVar5 = *(int *)(iVar5 + 0x48) + -1;
        }
        FUN_00553791(param_1,&PTR_DAT_0062cdcc,iVar5);
        iVar5 = *piVar10;
      }
    }
    break;
  case 0xb:
    local_58 = *(double *)(param_3 + 0x10);
    goto LAB_005ebb4c;
  case 0xc:
    FUN_005e8520(param_3,&local_30,0);
    local_58 = *(double *)(param_3 + 0x10) - local_30;
LAB_005ebb4c:
    if (*(int *)(param_3 + 0x18) == 0) {
      FUN_00553791(param_1,s_no_normal_for_facet_f_d_00650970,*(undefined4 *)(param_3 + 0x4c));
      return;
    }
    if (DAT_00658ed8 != 0) {
      FUN_00553791(param_1,s__6_16g_0064efb8,-local_58);
    }
    iVar5 = 0;
    if (0 < (int)DAT_006590ec) {
      do {
        FUN_00553791(param_1,s__6_16g_0064efb8,*(undefined4 *)(*(int *)(param_3 + 0x18) + iVar5 * 8)
                     ,*(undefined4 *)(*(int *)(param_3 + 0x18) + 4 + iVar5 * 8));
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)DAT_006590ec);
    }
    if (DAT_00658ed8 == 0) {
      FUN_00553791(param_1,s__6_16g_0064efb8,local_58._0_4_,(int)((ulonglong)local_58 >> 0x20));
    }
    break;
  case 0xd:
  case 0x10:
  case 0x18:
    if ((DAT_006590ec == (undefined4 *)0x3) && (param_2 != 0x18)) {
      iVar5 = FUN_005d4dc0();
      local_58 = (double)CONCAT44(local_58._4_4_,iVar5);
      if (param_2 == 0x10) {
        uVar7 = FUN_005d0e40();
        FUN_00553791(param_1,&DAT_0062f09c,uVar7);
        iVar5 = (int)local_58._0_4_;
      }
      if (iVar5 != 0) {
        piVar10 = (int *)(iVar5 + 4);
        iVar5 = *piVar10;
        while (iVar5 != 0) {
          piVar10 = piVar10 + 1;
          uVar7 = FUN_005d2ec0();
          FUN_00553791(param_1,&DAT_0062f09c,uVar7);
          iVar5 = *piVar10;
        }
      }
      FUN_00553791(param_1,&DAT_0062da7c);
      FUN_005d0f70(&local_58);
      return;
    }
    if ((((*(uint *)(param_3 + 0x50) & 0x1000) == 0) && (DAT_006590ec != (undefined4 *)0x2)) &&
       (param_2 != 0x10)) {
      DAT_00659764 = DAT_00659764 + 1;
      FUN_005ef330(param_1,param_3,iVar5,param_2);
      return;
    }
    FUN_005ef450(param_1,param_3,param_2);
    return;
  case 0xe:
    if (DAT_006590ec != (undefined4 *)0x2) {
      DAT_00659764 = DAT_00659764 + 1;
      FUN_005eede0(param_1,param_3,iVar5);
      return;
    }
    DAT_00659764 = DAT_00659764 + 1;
    FUN_005eac60(param_3,&local_5c,&local_58,&local_48);
    if (iVar5 != 0) {
      FUN_00553791(param_1,&DAT_00611f24);
    }
    FUN_00553791(param_1,s_Line____16_8f___16_8f_____16_8f__00650944,*local_5c,local_5c[1],
                 local_5c[2],local_5c[3],*local_58._0_4_,local_58._0_4_[1],local_58._0_4_[2],
                 local_58._0_4_[3]);
    FUN_005db770(local_58._0_4_,DAT_006596a4);
    FUN_005db770(local_5c,DAT_006596a4);
    return;
  case 0xf:
    FUN_00553791(param_1,&DAT_0065098c,*(uint *)(param_3 + 0x50) & 0x1ff);
    return;
  case 0x12:
    if (DAT_006590e0 == (double *)0x0) {
      FUN_00553791(param_1,s_qhull_input_error__qh_printaface_006508f8);
      FUN_005dbda0(1,0,0);
    }
    puVar8 = DAT_006590ec;
    if (*(double *)(param_3 + 0x10) <= 0.0) {
      pdVar6 = (double *)FUN_005db5f0();
      pdVar12 = *(double **)(param_3 + 0x18);
      local_58 = (double)CONCAT44(local_58._4_4_,pdVar6);
      puVar8 = DAT_006590ec;
      pdVar3 = DAT_006590e0;
      if (-_DAT_00659570 <= *(double *)(param_3 + 0x10)) {
        while (local_5c = puVar8, local_5c != (undefined4 *)0x0) {
          local_48 = *(undefined4 *)pdVar12;
          uStack_44 = *(undefined4 *)((int)pdVar12 + 4);
          local_5c = (undefined4 *)((int)local_5c + -1);
          pdVar12 = pdVar12 + 1;
          fVar13 = (float10)FUN_005e6f60(local_48,uStack_44,*(undefined4 *)(param_3 + 0x10),
                                         *(undefined4 *)(param_3 + 0x14),DAT_00659568,DAT_0065956c,
                                         &iStack_4c);
          *pdVar6 = (double)(fVar13 + (float10)*pdVar3);
          pdVar6 = pdVar6 + 1;
          if (iStack_4c != 0) {
            FUN_005db770(local_58._0_4_,DAT_006596a4);
            puVar8 = DAT_006590ec;
            goto joined_r0x005ebe9b;
          }
          iStack_4c = 0;
          puVar8 = local_5c;
          pdVar3 = pdVar3 + 1;
        }
      }
      else {
        for (; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)((int)puVar8 + -1)) {
          dVar1 = *pdVar12;
          pdVar12 = pdVar12 + 1;
          *pdVar6 = -(dVar1 / *(double *)(param_3 + 0x10)) + *pdVar3;
          pdVar6 = pdVar6 + 1;
          pdVar3 = pdVar3 + 1;
        }
      }
      puVar8 = local_58._0_4_;
      FUN_005d2ec0();
      uVar7 = 0;
      puVar2 = DAT_006590ec;
      if (puVar8 != (undefined4 *)0x0) {
        for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)((int)puVar2 + -1)) {
          uStack_44 = puVar8[1];
          local_48 = *puVar8;
          puVar8 = puVar8 + 2;
          FUN_00553791(param_1,s__6_16g_0064efb8,local_48,uStack_44);
        }
        FUN_00553791(param_1,&DAT_0062da7c);
        uVar7 = local_58._0_4_;
      }
      FUN_005db770(uVar7,DAT_006596a4);
      return;
    }
joined_r0x005ebe9b:
    for (; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)((int)puVar8 + -1)) {
      FUN_00553791(param_1,s__6_16g_0064efb8,0x45a1cac1,0xc02433b6);
    }
    break;
  case 0x13:
    iVar5 = *(int *)(param_3 + 0x44);
    if (iVar5 == 0) {
      return;
    }
    iVar9 = *(int *)(iVar5 + 4);
    local_58._0_4_ = (int *)(iVar5 + 4);
    if (iVar9 == 0) {
      return;
    }
    do {
      local_58._0_4_ = local_58._0_4_ + 1;
      iVar5 = FUN_005d6b10(param_3,iVar9,&local_40);
      local_5c = (undefined4 *)FUN_005d2ec0(*(undefined4 *)(iVar5 + 8));
      uVar7 = FUN_005d2ec0(iVar9);
      FUN_00553791(param_1,s__d__d__d__6_16g_006508e0,local_5c,uVar7,*(undefined4 *)(param_3 + 0x4c)
                   ,local_40,local_3c);
      iVar9 = *local_58._0_4_;
    } while (iVar9 != 0);
    return;
  case 0x14:
    if (DAT_00658ed8 != 0) {
      FUN_00553791(param_1,&DAT_006508dc);
    }
  case 4:
    FUN_005ed5b0(param_1,param_2,0,param_3);
    return;
  case 0x19:
    uVar7 = FUN_005d0e40();
    FUN_00553791(param_1,&DAT_0062af4c,uVar7);
    iVar5 = *(int *)(param_3 + 0x34);
    if (iVar5 != 0) {
      piVar10 = (int *)(iVar5 + 4);
      iVar5 = *(int *)(iVar5 + 4);
      while (iVar5 != 0) {
        piVar10 = piVar10 + 1;
        uVar7 = FUN_005d2ec0();
        FUN_00553791(param_1,&PTR_DAT_0062cdcc,uVar7);
        iVar5 = *piVar10;
      }
    }
  }
  FUN_00553791(param_1,&DAT_0062da7c);
switchD_005eb7a7_caseD_2:
  return;
}


