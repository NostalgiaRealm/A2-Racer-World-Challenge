
/* ==== FUN_004b4130 @ 004b4130 ==== 
 * signature: undefined FUN_004b4130(void)
 * body: 004b4130-004b46b7
 */

undefined4 __thiscall
FUN_004b4130(int *param_1,int param_2,undefined4 param_3,int param_4,char param_5,undefined4 param_6
            ,undefined4 param_7)

{
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  char local_a5;
  uint local_a4;
  int local_a0;
  int *local_9c;
  undefined4 local_98;
  undefined2 local_94;
  uint local_92;
  
  FUN_004774b0(&local_a0,s_Layer_d_00643e0c,param_3);
  piVar3 = (int *)FUN_004797f0(local_a0 + 6);
  if (piVar3 == (int *)0x0) {
    uVar4 = FUN_004774b0(&local_a4,s_Could_not_find_section__s_in_fil_00643db4,local_a0 + 6,
                         *(int *)(param_2 + 0xc) + 6);
    FUN_004780e0(uVar4);
LAB_004b42ad:
    FUN_004780a0();
    FUN_004780a0();
    return 0;
  }
  *(undefined1 *)(param_1 + 2) = 0;
  iVar5 = FUN_0047b310(s_SoundNamePCM_00643dfc);
  if (iVar5 == 0) {
    uVar4 = FUN_004774b0(&local_a4,s_Could_not_find_setting__s_in_sec_00643c18,
                         s_SoundNamePCM_00643dfc,*piVar3 + 6);
    FUN_004780e0(uVar4);
    goto LAB_004b42ad;
  }
  uVar4 = FUN_0047b470(&local_a4);
  FUN_004780e0(uVar4);
  FUN_004780a0();
  iVar5 = FUN_0047b310(s_SoundNameVAG_00643dec);
  if (iVar5 == 0) {
    uVar4 = FUN_004774b0(&local_a4,s_Could_not_find_setting__s_in_sec_00643c18,
                         s_SoundNameVAG_00643dec,*piVar3 + 6);
    FUN_004780e0(uVar4);
    goto LAB_004b42ad;
  }
  uVar4 = FUN_0047b470(&local_a4);
  FUN_004780e0(uVar4);
  FUN_004780a0();
  iVar5 = FUN_0047b310(s_Enabled_0063e014);
  if (iVar5 == 0) {
    uVar4 = FUN_004774b0(&local_a4,s_Could_not_find_setting__s_in_sec_00643c18,s_Enabled_0063e014,
                         *piVar3 + 6);
    FUN_004780e0(uVar4);
    goto LAB_004b42ad;
  }
  FUN_0047b470(&local_a4);
  uVar1 = FUN_004776b0();
  *(undefined1 *)(param_1 + 6) = uVar1;
  FUN_004780a0();
  if (param_5 != '\0') {
    iVar8 = *param_1;
    iVar5 = iVar8 + (uint)*(ushort *)(param_1 + 1) * 0x98;
    for (; iVar8 != iVar5; iVar8 = iVar8 + 0x98) {
      FUN_004b7490(0);
    }
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x98);
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
  }
  iVar5 = 0;
  if (0 < param_4) {
    do {
      local_9c = (int *)FUN_004b3860();
      uVar6 = (uint)*(ushort *)(param_1 + 1);
      if ((uint)*(ushort *)((int)param_1 + 6) < uVar6 + 1) {
        uVar7 = uVar6;
        if (*(ushort *)(param_1 + 1) < 2) {
          uVar7 = 1;
        }
        local_a4 = uVar7 + uVar6;
        if ((uint)DAT_0063fdc4 < uVar7 + uVar6) {
          local_a4 = (uint)DAT_0063fdc4;
        }
        iVar8 = FUN_004b78a0(&local_a4);
        FUN_004b78f0(*param_1,*param_1 + (uint)*(ushort *)(param_1 + 1) * 0x98,iVar8);
        FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x98);
        *param_1 = iVar8;
        *(undefined2 *)((int)param_1 + 6) = (undefined2)local_a4;
      }
      if (*param_1 + (uint)*(ushort *)(param_1 + 1) * 0x98 != 0) {
        FUN_004b6e00(local_9c);
      }
      *(short *)(param_1 + 1) = (short)param_1[1] + 1;
      FUN_004b7390(1);
      FUN_004b7390(1);
      FUN_004b7390(1);
      FUN_004b7390(1);
      FUN_004b7390(1);
      FUN_004b7390(1);
      FUN_004b7390(1);
      FUN_004b7390(1);
      FUN_004b7390(1);
      FUN_004b7390(1);
      FUN_004b7390(1);
      FUN_004b7390(1);
      FUN_004b7390(1);
      FUN_004b7390(1);
      FUN_004b7390(1);
      FUN_0047bb80(local_98,(local_92 & 0xffff) << 3);
      local_94 = 0;
      local_92 = local_92 & 0xffff0000;
      local_98 = 0;
      cVar2 = FUN_004b3920(param_2,param_3,iVar5,(char)param_1[2]);
      if (cVar2 == '\0') goto LAB_004b4551;
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_4);
  }
  if (param_5 == '\0') {
    cVar2 = FUN_004b3f60(param_1 + 3,param_1 + 4,(char)param_1[2],param_6,param_7);
    if (cVar2 == '\0') {
LAB_004b4551:
      FUN_004780a0();
      return 0;
    }
    goto LAB_004b46a0;
  }
  if ((char)param_1[6] == '\0') {
    piVar3 = (int *)param_1[5];
    iVar5 = piVar3[0x11];
    local_a5 = *(char *)((int)param_1 + 0x19);
    if (*(char *)(iVar5 + 0x40) != '\0') {
      *(undefined1 *)(piVar3 + 0xf) = 0;
      if ((char)piVar3[7] != '\0') {
        iVar8 = 0;
        if (*(ushort *)(iVar5 + 8) != 0) {
          piVar9 = *(int **)(iVar5 + 4);
          do {
            if ((int *)*piVar9 == piVar3) {
              FUN_0047b740(iVar8,1);
              goto LAB_004b45c2;
            }
            iVar8 = iVar8 + 1;
            piVar9 = piVar9 + 1;
          } while (iVar8 < (int)(uint)*(ushort *)(iVar5 + 8));
          (**(code **)(*piVar3 + 8))();
          *(char *)((int)param_1 + 0x19) = local_a5;
          goto LAB_004b46a0;
        }
      }
LAB_004b45c2:
      (**(code **)(*piVar3 + 8))();
    }
    *(char *)((int)param_1 + 0x19) = local_a5;
    goto LAB_004b46a0;
  }
  if ((*(char *)((int)param_1 + 0x19) == '\0') ||
     (cVar2 = (**(code **)(*(int *)param_1[5] + 0x2c))(), cVar2 != '\0')) goto LAB_004b46a0;
  if ((char)param_1[6] != '\0') {
    piVar3 = (int *)param_1[5];
    if (*(char *)(piVar3[0x11] + 0x40) != '\0') {
      iVar5 = *piVar3;
      piVar3[2] = 0;
      if ((char)piVar3[7] == '\0') {
        fVar10 = (float10)FUN_004b20b0();
        (**(code **)(iVar5 + 0xc))((float)fVar10);
      }
      else {
        fVar10 = (float10)FUN_004b20b0();
        (**(code **)(iVar5 + 0x14))((float)fVar10);
      }
    }
    piVar3 = (int *)param_1[5];
    if (*(char *)(piVar3[0x11] + 0x40) != '\0') {
      *(undefined1 *)(piVar3 + 5) = 1;
      if ((*(char *)(piVar3[0x11] + 0x40) != '\0') && (local_a5 = '\x01', piVar3[0x15] == 0)) {
        iVar5 = FUN_004b2650(piVar3,piVar3[0x14],&local_a5);
        piVar3[0x15] = iVar5;
        if (local_a5 == '\0') goto LAB_004b469c;
      }
      cVar2 = FUN_004b1d80();
      if (cVar2 != '\0') {
        if (((char)piVar3[7] != '\0') && ((char)piVar3[0xf] == '\0')) {
          local_9c = piVar3;
          FUN_004b6b50(&local_9c);
        }
        *(undefined1 *)(piVar3 + 0xf) = 1;
        (**(code **)(*piVar3 + 4))(1);
      }
    }
  }
LAB_004b469c:
  *(undefined1 *)((int)param_1 + 0x19) = 1;
LAB_004b46a0:
  FUN_004780a0();
  return 1;
}


