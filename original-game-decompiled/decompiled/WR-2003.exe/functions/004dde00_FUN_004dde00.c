
/* ==== FUN_004dde00 @ 004dde00 ==== 
 * signature: undefined FUN_004dde00(void)
 * body: 004dde00-004de4bd
 */

void FUN_004dde00(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *unaff_retaddr;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined *puVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined1 *puVar14;
  char *pcVar15;
  int iVar16;
  int local_20;
  undefined4 *local_1c;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int local_10 [2];
  undefined1 local_8 [4];
  uint local_4;
  
  local_4 = 0;
  FUN_00477f20();
  puVar8 = param_3;
  if (param_3 == (undefined4 *)0x0) {
    uVar3 = FUN_0048bfe0(&param_3,param_2,"General",&DAT_006179e0,&DAT_006179d4);
    FUN_004780e0(uVar3);
  }
  else {
    piVar5 = local_10;
    puVar14 = &DAT_006179d4;
    puVar11 = &DAT_006179e0;
    FUN_00479ef0("General");
    FUN_0047a670(puVar11,puVar14);
    uVar3 = FUN_0047b470(piVar5);
    FUN_004780e0(uVar3);
  }
  FUN_004780a0();
  iVar4 = __strcmpi((char *)(local_20 + 6),"");
  if ((iVar4 == 0) || (iVar4 = __strcmpi((char *)(local_20 + 6),&DAT_0063f704), iVar4 == 0)) {
    uVar9 = param_4;
    uVar10 = param_4;
    uVar12 = param_5;
    iVar4 = param_6;
    FUN_0050fda0(&param_2);
    uVar3 = extraout_ECX;
    FUN_0050fda0(&param_1);
    FUN_004ddbc0(uVar3,uVar9,uVar10,uVar12,iVar4);
LAB_004de469:
    FUN_004780a0();
    if (((param_1 != (int *)0x0) && (iVar4 = param_1[1], param_1[1] = iVar4 + -1, iVar4 + -1 == 0))
       && (param_1 != (int *)0x0)) {
      (**(code **)*param_1)(1);
    }
    if (((param_2 != (undefined4 *)0x0) &&
        (iVar4 = param_2[1], param_2[1] = iVar4 + -1, iVar4 + -1 == 0)) &&
       (param_2 != (undefined4 *)0x0)) {
      (**(code **)*param_2)(1);
    }
  }
  else {
    if (puVar8 == (undefined4 *)0x0) {
      FUN_0048bfe0(local_10,param_2,s_general_0063b1e4,s_processChilds_00646254,s_false_0063fe3c);
      uVar1 = FUN_004776b0();
      param_3 = (undefined4 *)CONCAT31(param_3._1_3_,uVar1);
    }
    else {
      piVar5 = local_10;
      pcVar15 = s_false_0063fe3c;
      pcVar13 = s_processChilds_00646254;
      FUN_00479ef0(s_general_0063b1e4);
      FUN_0047a670(pcVar13,pcVar15);
      FUN_0047b470(piVar5);
      uVar1 = FUN_004776b0();
      param_3 = (undefined4 *)CONCAT31(param_3._1_3_,uVar1);
    }
    FUN_004780a0();
    uVar3 = param_5;
    iVar4 = FUN_0049db10(&local_20);
    if (iVar4 == 0) {
      if ((char)param_3 != '\0') {
        uVar10 = extraout_ECX_00;
        uVar12 = param_4;
        iVar4 = param_6;
        FUN_0050fda0(&param_2);
        uVar9 = extraout_ECX_01;
        FUN_0050fda0(&param_1);
        FUN_004ddbc0(uVar9,uVar10,uVar12,uVar3,iVar4);
      }
      FUN_004780a0();
      if (((param_1 != (int *)0x0) && (iVar4 = param_1[1], param_1[1] = iVar4 + -1, iVar4 + -1 == 0)
          ) && (param_1 != (int *)0x0)) {
        (**(code **)*param_1)(1);
      }
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      iVar4 = param_2[1];
      param_2[1] = iVar4 + -1;
      if (iVar4 + -1 != 0) {
        return;
      }
      if (param_2 == (undefined4 *)0x0) {
        return;
      }
      (**(code **)*param_2)(1);
      return;
    }
    if (puVar8 == (undefined4 *)0x0) {
      FUN_0048bfe0(local_10,param_2,s_general_0063b1e4,s_isSFX_0064624c,s_false_0063fe3c);
      cVar2 = FUN_004776b0();
    }
    else {
      piVar5 = local_10;
      pcVar15 = s_false_0063fe3c;
      pcVar13 = s_isSFX_0064624c;
      FUN_00479ef0(s_general_0063b1e4);
      FUN_0047a670(pcVar13,pcVar15);
      FUN_0047b470(piVar5);
      cVar2 = FUN_004776b0();
    }
    FUN_004780a0();
    if (cVar2 == '\0') {
      if ((char)param_3 != '\0') {
        iVar4 = param_6;
        uVar10 = param_4;
        iVar16 = param_6;
        FUN_0050fda0(&param_2);
        uVar9 = extraout_ECX_02;
        FUN_0050fda0(&param_1);
        FUN_004ddbc0(uVar9,iVar4,uVar10,uVar3,iVar16);
      }
      FUN_004780a0();
      if (param_1 != (int *)0x0) {
        iVar4 = param_1[1] + -1;
        param_1[1] = iVar4;
joined_r0x004de0e7:
        if ((iVar4 == 0) && (param_1 != (int *)0x0)) {
          (**(code **)*param_1)(1);
        }
      }
    }
    else {
      puVar7 = (undefined4 *)0x0;
      if (puVar8 == (undefined4 *)0x0) {
        iVar4 = FUN_0047bb40(0x20);
        if (iVar4 == 0) {
          puVar7 = (undefined4 *)0x0;
          uVar6 = local_4;
        }
        else {
          FUN_0048bb40(local_14,param_2);
          puVar14 = local_14;
          uVar3 = FUN_0048b9d0(local_8,param_2,puVar14);
          puVar7 = (undefined4 *)FUN_00478c00(uVar3,puVar14);
          uVar6 = 3;
        }
        if ((uVar6 & 2) != 0) {
          uVar6 = uVar6 & 0xfffffffd;
          FUN_004780a0();
        }
        puVar8 = puVar7;
        if ((uVar6 & 1) != 0) {
          FUN_004780a0();
        }
      }
      uVar3 = FUN_004797f0(s_general_0063b1e4);
      FUN_00479a80(local_18,uVar3,s_sfxname_00646244,&DAT_006633a4);
      cVar2 = FUN_00479840(uVar3,s_movetoroot_00646238,1);
      FUN_00477f50(s_Corona_00642558);
      iVar4 = __strcmpi((char *)(local_20 + 6),(char *)(local_10[0] + 6));
      FUN_004780a0();
      if (iVar4 == 0) {
        iVar4 = FUN_00423d90(0x20);
        if (iVar4 == 0) goto LAB_004de277;
        local_1c = (undefined4 *)FUN_004d6170(local_18);
      }
      else {
        iVar4 = __strcmpi((char *)(local_20 + 6),s_Sirene_006455b4);
        if (iVar4 == 0) {
          iVar4 = FUN_00423d90(0x20);
          if (iVar4 == 0) {
LAB_004de277:
            local_1c = (undefined4 *)0x0;
          }
          else {
            local_1c = (undefined4 *)FUN_004de580(local_18);
          }
        }
        else {
          iVar4 = __strcmpi((char *)(local_20 + 6),s_ParticleSystem_00645cac);
          if (((iVar4 != 0) || (iVar4 = FUN_004cfb40(), *(char *)(iVar4 + 2) == '\0')) ||
             (iVar4 = FUN_00423d90(0x24), iVar4 == 0)) goto LAB_004de277;
          local_1c = (undefined4 *)FUN_004dd210(local_18,param_4);
        }
      }
      if ((local_1c != (undefined4 *)0x0) &&
         (local_1c[1] = local_1c[1] + 1, local_1c != (undefined4 *)0x0)) {
        if (cVar2 != '\0') {
          (**(code **)(*param_1 + 0x9c))(param_2,1);
          FUN_0056c5a0();
          FUN_0056c210();
          (**(code **)(*unaff_retaddr + 0x60))(0xbf800000,1);
        }
        piVar5 = (int *)FUN_004e1fc0();
        iVar4 = param_6;
        iVar16 = param_6;
        param_6 = *piVar5;
        uVar3 = param_5;
        uVar9 = param_5;
        FUN_0050fda0(&param_2);
        (**(code **)(param_6 + 0x14))(uVar3,puVar8,uVar9,iVar16);
        if (local_1c != (undefined4 *)0x0) {
          local_1c[1] = local_1c[1] + 1;
        }
        FUN_004de4c0(local_1c);
        if (puVar7 != (undefined4 *)0x0) {
          (**(code **)*puVar7)(1);
        }
        if ((char)param_3 != '\0') {
          uVar9 = param_4;
          uVar10 = param_4;
          uVar12 = param_5;
          FUN_0050fda0(&param_2);
          uVar3 = extraout_ECX_04;
          FUN_0050fda0(&param_1);
          FUN_004ddbc0(uVar3,uVar9,uVar10,uVar12,iVar4);
        }
        if (local_1c != (undefined4 *)0x0) {
          iVar4 = local_1c[1];
          local_1c[1] = iVar4 + -1;
          if ((iVar4 + -1 == 0) && (local_1c[1] = -1, local_1c != (undefined4 *)0x0)) {
            (**(code **)*local_1c)(1);
          }
        }
        FUN_004780a0();
        goto LAB_004de469;
      }
      if (puVar7 != (undefined4 *)0x0) {
        (**(code **)*puVar7)(1);
      }
      if ((char)param_3 != '\0') {
        iVar4 = param_6;
        uVar9 = param_4;
        uVar10 = param_5;
        iVar16 = param_6;
        FUN_0050fda0(&param_2);
        uVar3 = extraout_ECX_03;
        FUN_0050fda0(&param_1);
        FUN_004ddbc0(uVar3,iVar4,uVar9,uVar10,iVar16);
      }
      if (local_1c != (undefined4 *)0x0) {
        iVar4 = local_1c[1];
        local_1c[1] = iVar4 + -1;
        if ((iVar4 + -1 == 0) && (local_1c[1] = -1, local_1c != (undefined4 *)0x0)) {
          (**(code **)*local_1c)(1);
        }
      }
      FUN_004780a0();
      FUN_004780a0();
      if (param_1 != (int *)0x0) {
        iVar4 = param_1[1] + -1;
        param_1[1] = iVar4;
        goto joined_r0x004de0e7;
      }
    }
    if (((param_2 != (undefined4 *)0x0) &&
        (iVar4 = param_2[1], param_2[1] = iVar4 + -1, iVar4 + -1 == 0)) &&
       (param_2 != (undefined4 *)0x0)) {
      (**(code **)*param_2)(1);
      return;
    }
  }
  return;
}


