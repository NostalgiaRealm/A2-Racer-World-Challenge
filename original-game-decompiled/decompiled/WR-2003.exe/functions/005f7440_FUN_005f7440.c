
/* ==== FUN_005f7440 @ 005f7440 ==== 
 * signature: undefined FUN_005f7440(void)
 * body: 005f7440-005f7d89
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f7440(int param_1,int param_2,int param_3,int param_4)

{
  double dVar1;
  double *pdVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  double *pdVar8;
  undefined8 *puVar9;
  int iVar10;
  double *pdVar11;
  float10 fVar12;
  double *local_60;
  double *local_5c;
  double local_58;
  int iStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 local_40 [8];
  double local_38;
  double local_30;
  undefined8 local_28;
  
  if (param_1 == 0) {
    return;
  }
  if (param_4 == 0) {
    if (DAT_0066765c == 0) {
      if (DAT_00667654 == 0) {
        if (*(int *)(param_3 + 0x18) == 0) {
          return;
        }
        iVar4 = FUN_005f3620(*(int *)(param_3 + 0x18),0);
        uVar3 = (uint)(iVar4 == 0);
      }
      else {
        uVar3 = ~*(uint *)(param_3 + 0x50) >> 0x12 & 1;
      }
    }
    else {
      if ((*(uint *)(param_3 + 0x50) & 0x40000) == 0) {
        iVar4 = *(int *)(param_3 + 0x3c);
        if (iVar4 == 0) {
          return;
        }
        iVar10 = *(int *)(iVar4 + 4);
        piVar7 = (int *)(iVar4 + 8);
        if (iVar10 == 0) {
          return;
        }
        while ((*(uint *)(iVar10 + 0x50) & 0x40000) == 0) {
          iVar10 = *piVar7;
          piVar7 = piVar7 + 1;
          if (iVar10 == 0) {
            return;
          }
        }
        goto LAB_005f74f3;
      }
      uVar3 = (uint)(DAT_00667654 == 0);
    }
    if (uVar3 != 0) {
      return;
    }
  }
LAB_005f74f3:
  iVar4 = DAT_00667e1c;
  if ((((*(uint *)(param_3 + 0x50) & 0x400) != 0) && (DAT_00667df8 != 0)) && (param_2 != 5)) {
    return;
  }
  DAT_00667e20 = DAT_00667e20 + 1;
  switch(param_2) {
  case 1:
    if ((*(uint *)(param_3 + 0x50) & 0x80000) == 0) {
      FUN_005592e1(param_1,&DAT_0065eee0);
      return;
    }
    FUN_005592e1(param_1,s__6_16g_0065d570,*(undefined4 *)(param_3 + 0x20),
                 *(undefined4 *)(param_3 + 0x24));
    break;
  default:
    goto switchD_005f7529_caseD_2;
  case 3:
    uVar6 = FUN_005dc790();
    FUN_005592e1(param_1,&DAT_00638f4c,uVar6);
    iVar4 = *(int *)(param_3 + 0x44);
    if (iVar4 != 0) {
      iVar10 = *(int *)(iVar4 + 4);
      piVar7 = (int *)(iVar4 + 8);
      while (iVar10 != 0) {
        uVar6 = FUN_005de850();
        FUN_005592e1(param_1,&PTR_s_CORONA_0063ae98,uVar6);
        iVar10 = *piVar7;
        piVar7 = piVar7 + 1;
      }
    }
    break;
  case 5:
    FUN_005fb3d0(param_1,param_3);
    if (*(int *)(param_3 + 0x38) == 0) {
      return;
    }
    FUN_005fbd50(param_1,param_3);
    return;
  case 6:
    FUN_005fb3d0(param_1,param_3);
    return;
  case 7:
    iVar4 = *(int *)(param_3 + 0x18);
    if (iVar4 == 0) {
      return;
    }
    if (DAT_006677a4 != 0) {
      pdVar8 = (double *)(&local_28 + DAT_006677a4 + -1);
      iVar10 = DAT_006677a4;
      do {
        dVar1 = (*(double *)((iVar4 - (int)&local_28) + (int)pdVar8) + 1.0) * 0.5;
        *pdVar8 = dVar1;
        if (dVar1 < -1.0) {
          *(undefined4 *)pdVar8 = 0;
          *(undefined4 *)((int)pdVar8 + 4) = 0xbff00000;
        }
        if (1.0 < *pdVar8) {
          *(undefined4 *)pdVar8 = 0;
          *(undefined4 *)((int)pdVar8 + 4) = 0x3ff00000;
        }
        iVar10 = iVar10 + -1;
        pdVar8 = pdVar8 + -1;
      } while (iVar10 != 0);
    }
    iVar4 = 0;
    local_60 = (double *)0x0;
    if (0 < DAT_006677a4) {
      puVar5 = &local_28;
      puVar9 = &local_28;
      do {
        if (DAT_006677a4 == 4) {
          if (iVar4 != DAT_006675b0) {
LAB_005f76a0:
            *(undefined4 *)puVar5 = *(undefined4 *)puVar9;
            *(undefined4 *)((int)puVar5 + 4) = *(undefined4 *)((int)puVar9 + 4);
            goto LAB_005f76aa;
          }
        }
        else {
          if (iVar4 != DAT_006675b0) goto LAB_005f76a0;
          *(undefined4 *)puVar5 = 0;
          *(undefined4 *)((int)puVar5 + 4) = 0;
LAB_005f76aa:
          local_60 = (double *)((int)local_60 + 1);
          puVar5 = puVar5 + 1;
        }
        iVar4 = iVar4 + 1;
        puVar9 = puVar9 + 1;
      } while (iVar4 < DAT_006677a4);
      if (2 < (int)local_60) goto LAB_005f76df;
    }
    puVar5 = &local_28 + (int)local_60;
    for (uVar3 = (3 - (int)local_60) * 2 & 0x3ffffffe; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)puVar5 = 0;
      puVar5 = (undefined8 *)((int)puVar5 + 4);
    }
LAB_005f76df:
    if (DAT_0066764c != DAT_006677a4) {
      FUN_005f1120(&local_28,3,1,0,0);
    }
    if (DAT_006677a4 < 3) {
      FUN_005fa0d0(param_1,param_3,&local_28);
      return;
    }
    if (DAT_006677a4 != 3) {
      if ((*(uint *)(param_3 + 0x50) & 0x1000) != 0) {
        FUN_005fafc0(param_1,param_3,&local_28);
        return;
      }
      FUN_005fadb0(param_1,param_3,&local_28);
      return;
    }
    if ((*(uint *)(param_3 + 0x50) & 0x1000) != 0) {
      FUN_005fa8f0(param_1,param_3,&local_28);
      return;
    }
    FUN_005fa3b0(param_1,param_3,&local_28);
    return;
  case 8:
    FUN_005592e1(param_1,&DAT_0065eedc,*(undefined4 *)(param_3 + 0x4c));
    return;
  case 9:
    FUN_005f41c0(param_3,0,&local_38);
    local_58 = *(double *)(param_3 + 0x10) - local_38;
    goto LAB_005f78f9;
  case 10:
    uVar6 = FUN_005dc790();
    FUN_005592e1(param_1,&DAT_00638f4c,uVar6);
    iVar4 = *(int *)(param_3 + 0x3c);
    if (iVar4 != 0) {
      iVar10 = *(int *)(iVar4 + 4);
      piVar7 = (int *)(iVar4 + 8);
      while (iVar10 != 0) {
        if (*(int *)(iVar10 + 0x48) == 0) {
          iVar4 = -*(int *)(iVar10 + 0x4c);
        }
        else {
          iVar4 = *(int *)(iVar10 + 0x48) + -1;
        }
        FUN_005592e1(param_1,&PTR_s_CORONA_0063ae98,iVar4);
        iVar10 = *piVar7;
        piVar7 = piVar7 + 1;
      }
    }
    break;
  case 0xb:
    local_58 = *(double *)(param_3 + 0x10);
    goto LAB_005f78f9;
  case 0xc:
    FUN_005f41c0(param_3,&local_30,0);
    local_58 = *(double *)(param_3 + 0x10) - local_30;
LAB_005f78f9:
    if (*(int *)(param_3 + 0x18) == 0) {
      FUN_005592e1(param_1,s_no_normal_for_facet_f_d_0065eec0,*(undefined4 *)(param_3 + 0x4c));
      return;
    }
    if (DAT_00667590 != 0) {
      FUN_005592e1(param_1,s__6_16g_0065d570,-local_58);
    }
    iVar4 = 0;
    if (0 < DAT_006677a4) {
      do {
        FUN_005592e1(param_1,s__6_16g_0065d570,*(undefined4 *)(*(int *)(param_3 + 0x18) + iVar4 * 8)
                     ,*(undefined4 *)(*(int *)(param_3 + 0x18) + 4 + iVar4 * 8));
        iVar4 = iVar4 + 1;
      } while (iVar4 < DAT_006677a4);
    }
    if (DAT_00667590 == 0) {
      FUN_005592e1(param_1,s__6_16g_0065d570,local_58._0_4_,(int)((ulonglong)local_58 >> 0x20));
    }
    break;
  case 0xd:
  case 0x10:
  case 0x18:
    if ((DAT_006677a4 == 3) && (param_2 != 0x18)) {
      local_5c = (double *)FUN_005e0780();
      if (param_2 == 0x10) {
        uVar6 = FUN_005dc790();
        FUN_005592e1(param_1,&DAT_0063d234,uVar6);
      }
      if (local_5c != (double *)0x0) {
        piVar7 = (int *)((int)local_5c + 4);
        iVar4 = *piVar7;
        while (iVar4 != 0) {
          piVar7 = piVar7 + 1;
          uVar6 = FUN_005de850();
          FUN_005592e1(param_1,&DAT_0063d234,uVar6);
          iVar4 = *piVar7;
        }
      }
      FUN_005592e1(param_1,&DAT_0063bb6c);
      FUN_005dc8c0(&local_5c);
      return;
    }
    if ((((*(uint *)(param_3 + 0x50) & 0x1000) == 0) && (DAT_006677a4 != 2)) && (param_2 != 0x10)) {
      DAT_00667e1c = DAT_00667e1c + 1;
      FUN_005fb190(param_1,param_3,iVar4,param_2);
      return;
    }
    FUN_005fb2c0(param_1,param_3,param_2);
    return;
  case 0xe:
    if (DAT_006677a4 == 2) {
      DAT_00667e1c = DAT_00667e1c + 1;
      FUN_005f69f0(param_3,&local_60,&local_5c,&local_48);
      if (iVar4 != 0) {
        FUN_005592e1(param_1,&DAT_0061de44);
      }
      FUN_005592e1(param_1,s_Line____16_8f___16_8f_____16_8f__0065ee94,*(undefined4 *)local_60,
                   *(undefined4 *)((int)local_60 + 4),*(undefined4 *)(local_60 + 1),
                   *(undefined4 *)((int)local_60 + 0xc),*(undefined4 *)local_5c,
                   *(undefined4 *)((int)local_5c + 4),*(undefined4 *)(local_5c + 1),
                   *(undefined4 *)((int)local_5c + 0xc));
      FUN_005e71c0(local_5c,DAT_00667d5c);
      FUN_005e71c0(local_60,DAT_00667d5c);
      return;
    }
    DAT_00667e1c = DAT_00667e1c + 1;
    FUN_005fac20(param_1,param_3,iVar4);
    return;
  case 0xf:
    FUN_005592e1(param_1,&DAT_0065eedc,*(uint *)(param_3 + 0x50) & 0x1ff);
    return;
  case 0x12:
    if (DAT_00667798 == (double *)0x0) {
      FUN_005592e1(param_1,s_qhull_input_error__qh_printaface_0065ee48);
      FUN_005e77f0(1,0,0);
    }
    iVar4 = DAT_006677a4;
    if (*(double *)(param_3 + 0x10) <= 0.0) {
      local_5c = (double *)FUN_005e7040();
      pdVar8 = *(double **)(param_3 + 0x18);
      local_60 = DAT_00667798;
      pdVar11 = local_5c;
      pdVar2 = DAT_00667798;
      iVar4 = DAT_006677a4;
      if (-_DAT_00667c28 <= *(double *)(param_3 + 0x10)) {
        local_58 = (double)CONCAT44(local_58._4_4_,DAT_006677a4 + -1);
        while (iVar4 != 0) {
          local_48 = *(undefined4 *)pdVar8;
          uStack_44 = *(undefined4 *)((int)pdVar8 + 4);
          pdVar8 = pdVar8 + 1;
          fVar12 = (float10)FUN_005f2b90(local_48,uStack_44,*(undefined4 *)(param_3 + 0x10),
                                         *(undefined4 *)(param_3 + 0x14),DAT_00667c20,DAT_00667c24,
                                         &iStack_4c);
          dVar1 = *local_60;
          local_60 = local_60 + 1;
          *pdVar11 = (double)(fVar12 + (float10)dVar1);
          pdVar11 = pdVar11 + 1;
          if (iStack_4c != 0) {
            FUN_005e71c0(local_5c,DAT_00667d5c);
            iVar4 = DAT_006677a4;
            goto joined_r0x005f7c30;
          }
          iVar4 = local_58._0_4_;
          local_58 = (double)CONCAT44(local_58._4_4_,local_58._0_4_ + -1);
          iStack_4c = 0;
        }
      }
      else {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          dVar1 = *pdVar8;
          pdVar8 = pdVar8 + 1;
          *pdVar11 = -(dVar1 / *(double *)(param_3 + 0x10)) + *pdVar2;
          pdVar11 = pdVar11 + 1;
          pdVar2 = pdVar2 + 1;
        }
      }
      pdVar8 = local_5c;
      FUN_005de850();
      iVar4 = DAT_006677a4;
      if (pdVar8 != (double *)0x0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          uStack_44 = *(undefined4 *)((int)pdVar8 + 4);
          local_48 = *(undefined4 *)pdVar8;
          pdVar8 = pdVar8 + 1;
          FUN_005592e1(param_1,s__6_16g_0065d570,local_48,uStack_44);
        }
        FUN_005592e1(param_1,&DAT_0063bb6c);
        pdVar8 = local_5c;
      }
      FUN_005e71c0(pdVar8,DAT_00667d5c);
      return;
    }
joined_r0x005f7c30:
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      FUN_005592e1(param_1,s__6_16g_0065d570,0x45a1cac1,0xc02433b6);
    }
    break;
  case 0x13:
    iVar4 = *(int *)(param_3 + 0x44);
    if (iVar4 == 0) {
      return;
    }
    iVar10 = *(int *)(iVar4 + 4);
    piVar7 = (int *)(iVar4 + 4);
    if (iVar10 == 0) {
      return;
    }
    do {
      piVar7 = piVar7 + 1;
      iVar4 = FUN_005e24d0(param_3,iVar10,local_40);
      uVar6 = FUN_005de850(*(undefined4 *)(iVar4 + 8));
      local_58 = (double)CONCAT44(local_58._4_4_,uVar6);
      uVar6 = FUN_005de850(iVar10);
      FUN_005592e1(param_1,s__d__d__d__6_16g_0065ee34,local_58._0_4_,uVar6,
                   *(undefined4 *)(param_3 + 0x4c));
      iVar10 = *piVar7;
    } while (iVar10 != 0);
    return;
  case 0x14:
    if (DAT_00667590 != 0) {
      FUN_005592e1(param_1,&DAT_0065ee30);
    }
  case 4:
    FUN_005f9380(param_1,param_2,0,param_3);
    return;
  case 0x19:
    uVar6 = FUN_005dc790();
    FUN_005592e1(param_1,&DAT_00638f4c,uVar6);
    iVar4 = *(int *)(param_3 + 0x34);
    if (iVar4 != 0) {
      iVar10 = *(int *)(iVar4 + 4);
      piVar7 = (int *)(iVar4 + 8);
      while (iVar10 != 0) {
        uVar6 = FUN_005de850();
        FUN_005592e1(param_1,&PTR_s_CORONA_0063ae98,uVar6);
        iVar10 = *piVar7;
        piVar7 = piVar7 + 1;
      }
    }
  }
  FUN_005592e1(param_1,&DAT_0063bb6c);
switchD_005f7529_caseD_2:
  return;
}


