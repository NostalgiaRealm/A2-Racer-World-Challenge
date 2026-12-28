
/* ==== FUN_004b11e0 @ 004b11e0 ==== 
 * signature: undefined FUN_004b11e0(void)
 * body: 004b11e0-004b16f8
 */

undefined4 __thiscall
FUN_004b11e0(int *param_1,int param_2,undefined4 param_3,int param_4,char param_5,undefined4 param_6
            ,undefined4 param_7)

{
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  float10 fVar11;
  char *pcVar12;
  int *local_a4;
  char cStack_9d;
  int local_9c;
  undefined4 local_98;
  undefined2 local_94;
  ushort local_92;
  
  FUN_00475330(&local_9c,s_Layer_d_00635aa4,param_3);
  piVar3 = (int *)FUN_004774d0(local_9c + 6);
  if (piVar3 == (int *)0x0) {
    iVar4 = *(int *)(param_2 + 0xc) + 6;
    pcVar7 = (char *)(local_9c + 6);
    pcVar12 = s_Could_not_find_section__s_in_fil_00635a4c;
    goto LAB_004b12e9;
  }
  *(undefined1 *)(param_1 + 2) = 0;
  iVar4 = FUN_00478fb0(s_SoundNamePCM_00635a94);
  if (iVar4 == 0) {
    iVar4 = *piVar3 + 6;
    pcVar7 = s_SoundNamePCM_00635a94;
  }
  else {
    uVar5 = FUN_00479110(&local_a4);
    FUN_00475eb0(uVar5);
    FUN_00475e70();
    iVar4 = FUN_00478fb0(s_SoundNameVAG_00635a84);
    if (iVar4 == 0) {
      iVar4 = *piVar3 + 6;
      pcVar7 = s_SoundNameVAG_00635a84;
    }
    else {
      uVar5 = FUN_00479110(&local_a4);
      FUN_00475eb0(uVar5);
      FUN_00475e70();
      iVar4 = FUN_00478fb0(s_Enabled_0062fe38);
      if (iVar4 != 0) {
        FUN_00479110(&local_a4);
        uVar1 = FUN_00475510();
        *(undefined1 *)(param_1 + 6) = uVar1;
        FUN_00475e70();
        if (param_5 != '\0') {
          iVar4 = *param_1;
          iVar10 = (uint)*(ushort *)(param_1 + 1) * 0x98 + iVar4;
          for (; iVar4 != iVar10; iVar4 = iVar4 + 0x98) {
            FUN_004b4190(0);
          }
          FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x98);
          *(undefined2 *)(param_1 + 1) = 0;
          *(undefined2 *)((int)param_1 + 6) = 0;
          *param_1 = 0;
        }
        iVar4 = 0;
        if (0 < param_4) {
          do {
            uVar5 = FUN_004b0a10();
            uVar6 = (uint)*(ushort *)(param_1 + 1);
            if ((uint)*(ushort *)((int)param_1 + 6) < uVar6 + 1) {
              uVar8 = uVar6;
              if (uVar6 < 2) {
                uVar8 = 1;
              }
              local_a4 = (int *)(uVar6 + uVar8);
              if ((int *)(uint)DAT_00631b00 < (int *)(uVar6 + uVar8)) {
                local_a4 = (int *)(uint)DAT_00631b00;
              }
              iVar10 = FUN_004b4500(&local_a4);
              FUN_004b4550(*param_1,(uint)*(ushort *)(param_1 + 1) * 0x98 + *param_1,iVar10);
              FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x98);
              *param_1 = iVar10;
              *(undefined2 *)((int)param_1 + 6) = local_a4._0_2_;
            }
            if ((uint)*(ushort *)(param_1 + 1) * 0x98 + *param_1 != 0) {
              FUN_004b3c60(uVar5);
            }
            *(short *)(param_1 + 1) = (short)param_1[1] + 1;
            FUN_004b40c0(1);
            FUN_004b40c0(1);
            FUN_004b40c0(1);
            FUN_004b40c0(1);
            FUN_004b40c0(1);
            FUN_004b40c0(1);
            FUN_004b40c0(1);
            FUN_004b40c0(1);
            FUN_004b40c0(1);
            FUN_004b40c0(1);
            FUN_004b40c0(1);
            FUN_004b40c0(1);
            FUN_004b40c0(1);
            FUN_004b40c0(1);
            FUN_004b40c0(1);
            FUN_00479a20(local_98,(uint)local_92 << 3);
            local_94 = 0;
            local_92 = 0;
            local_98 = 0;
            cVar2 = FUN_004b0ad0(param_2,param_3,iVar4,(char)param_1[2]);
            if (cVar2 == '\0') goto LAB_004b158d;
            iVar4 = iVar4 + 1;
          } while (iVar4 < param_4);
        }
        if (param_5 == '\0') {
          cVar2 = FUN_004b1080(param_1 + 3,param_1 + 4,(char)param_1[2],param_6,param_7);
          if (cVar2 == '\0') {
LAB_004b158d:
            FUN_00475e70();
            return 0;
          }
          goto LAB_004b16e1;
        }
        if ((char)param_1[6] == '\0') {
          piVar3 = (int *)param_1[5];
          iVar4 = piVar3[0x11];
          uVar1 = *(undefined1 *)((int)param_1 + 0x19);
          if (*(char *)(iVar4 + 0x40) != '\0') {
            *(undefined1 *)(piVar3 + 0xf) = 0;
            if ((char)piVar3[7] != '\0') {
              iVar10 = 0;
              if (*(ushort *)(iVar4 + 8) != 0) {
                piVar9 = *(int **)(iVar4 + 4);
                do {
                  if ((int *)*piVar9 == piVar3) {
                    FUN_004ddb20(iVar10,1);
                    goto LAB_004b15fb;
                  }
                  iVar10 = iVar10 + 1;
                  piVar9 = piVar9 + 1;
                } while (iVar10 < (int)(uint)*(ushort *)(iVar4 + 8));
                (**(code **)(*piVar3 + 8))();
                *(undefined1 *)((int)param_1 + 0x19) = uVar1;
                goto LAB_004b16e1;
              }
            }
LAB_004b15fb:
            (**(code **)(*piVar3 + 8))();
          }
          *(undefined1 *)((int)param_1 + 0x19) = uVar1;
          goto LAB_004b16e1;
        }
        if ((*(char *)((int)param_1 + 0x19) == '\0') ||
           (cVar2 = (**(code **)(*(int *)param_1[5] + 0x2c))(), cVar2 != '\0')) goto LAB_004b16e1;
        if ((char)param_1[6] != '\0') {
          piVar3 = (int *)param_1[5];
          if (*(char *)(piVar3[0x11] + 0x40) != '\0') {
            iVar4 = *piVar3;
            piVar3[2] = 0;
            if ((char)piVar3[7] == '\0') {
              fVar11 = (float10)FUN_004af490();
              (**(code **)(iVar4 + 0xc))((float)fVar11);
            }
            else {
              fVar11 = (float10)FUN_004af490();
              (**(code **)(iVar4 + 0x14))((float)fVar11);
            }
          }
          piVar3 = (int *)param_1[5];
          if (*(char *)(piVar3[0x11] + 0x40) != '\0') {
            *(undefined1 *)(piVar3 + 5) = 1;
            if ((*(char *)(piVar3[0x11] + 0x40) != '\0') && (cStack_9d = '\x01', piVar3[0x15] == 0))
            {
              iVar4 = FUN_004af960(piVar3,piVar3[0x14],&cStack_9d);
              piVar3[0x15] = iVar4;
              if (cStack_9d == '\0') goto LAB_004b16dd;
            }
            cVar2 = FUN_004af1a0();
            if (cVar2 != '\0') {
              if (((char)piVar3[7] != '\0') && ((char)piVar3[0xf] == '\0')) {
                local_a4 = piVar3;
                FUN_00495670(&local_a4);
              }
              *(undefined1 *)(piVar3 + 0xf) = 1;
              (**(code **)(*piVar3 + 4))(1);
            }
          }
        }
LAB_004b16dd:
        *(undefined1 *)((int)param_1 + 0x19) = 1;
LAB_004b16e1:
        FUN_00475e70();
        return 1;
      }
      iVar4 = *piVar3 + 6;
      pcVar7 = s_Enabled_0062fe38;
    }
  }
  pcVar12 = s_Could_not_find_setting__s_in_sec_006358b0;
LAB_004b12e9:
  uVar5 = FUN_00475330(&local_a4,pcVar12,pcVar7,iVar4);
  FUN_00475eb0(uVar5);
  FUN_00475e70();
  FUN_00475e70();
  return 0;
}


