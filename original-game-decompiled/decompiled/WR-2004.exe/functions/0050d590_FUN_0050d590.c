
/* ==== FUN_0050d590 @ 0050d590 ==== 
 * signature: undefined FUN_0050d590(void)
 * body: 0050d590-0050d967
 */

int __thiscall FUN_0050d590(undefined1 *param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  float10 fVar7;
  int local_30;
  int local_2c;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar1 = param_3;
  local_30 = 0;
  local_2c = 0;
  iVar4 = 0;
  if (*(short *)(param_2 + 8) != 0) {
    do {
      piVar3 = (int *)FUN_004790e0(&param_3);
      iVar4 = __strcmpi((char *)(*piVar3 + 6),s_WildCard_0063bf24);
      FUN_00475e70();
      if (iVar4 != 0) {
        piVar3 = (int *)FUN_004790e0(local_28);
        iVar4 = __strcmpi((char *)(*piVar3 + 6),s_RemovePhysicsObject_0063bf10);
        FUN_00475e70();
        if (iVar4 == 0) {
          uVar2 = FUN_00478510(s_RemovePhysicsObject_0063bf10,*param_1);
          *param_1 = uVar2;
          uVar6 = *puVar1 | 1;
        }
        else {
          piVar3 = (int *)FUN_004790e0(local_24);
          iVar4 = __strcmpi((char *)(*piVar3 + 6),s_IgnoreNoFade_0063bf00);
          FUN_00475e70();
          if (iVar4 == 0) {
            uVar2 = FUN_00478510(s_IgnoreNoFade_0063bf00,param_1[1]);
            param_1[1] = uVar2;
            uVar6 = *puVar1 | 2;
          }
          else {
            piVar3 = (int *)FUN_004790e0(local_20);
            iVar4 = __strcmpi((char *)(*piVar3 + 6),s_MaxSimulationTime_00639628);
            FUN_00475e70();
            if (iVar4 == 0) {
              fVar7 = (float10)FUN_004785c0(s_MaxSimulationTime_00639628,
                                            *(undefined4 *)(param_1 + 8));
              *(float *)(param_1 + 8) = (float)fVar7;
              uVar6 = *puVar1 | 4;
            }
            else {
              piVar3 = (int *)FUN_004790e0(local_1c);
              iVar4 = __strcmpi((char *)(*piVar3 + 6),s_MaxTimeSinceFirstCollision_0063960c);
              FUN_00475e70();
              if (iVar4 == 0) {
                fVar7 = (float10)FUN_004785c0(s_MaxTimeSinceFirstCollision_0063960c,
                                              *(undefined4 *)(param_1 + 0xc));
                *(float *)(param_1 + 0xc) = (float)fVar7;
                uVar6 = *puVar1 | 8;
              }
              else {
                piVar3 = (int *)FUN_004790e0(local_18);
                iVar4 = __strcmpi((char *)(*piVar3 + 6),s_DelayBeforeFade_0063963c);
                FUN_00475e70();
                if (iVar4 == 0) {
                  fVar7 = (float10)FUN_004785c0(s_DelayBeforeFade_0063963c,
                                                *(undefined4 *)(param_1 + 0x10));
                  *(float *)(param_1 + 0x10) = (float)fVar7;
                  uVar6 = *puVar1 | 0x10;
                }
                else {
                  piVar3 = (int *)FUN_004790e0(local_14);
                  iVar4 = __strcmpi((char *)(*piVar3 + 6),s_FadeTime_0062bfdc);
                  FUN_00475e70();
                  if (iVar4 == 0) {
                    fVar7 = (float10)FUN_004785c0(s_FadeTime_0062bfdc,
                                                  *(undefined4 *)(param_1 + 0x14));
                    *(float *)(param_1 + 0x14) = (float)fVar7;
                    uVar6 = *puVar1 | 0x20;
                  }
                  else {
                    piVar3 = (int *)FUN_004790e0(local_10);
                    iVar4 = __strcmpi((char *)(*piVar3 + 6),&DAT_00634f3c);
                    FUN_00475e70();
                    if (iVar4 == 0) {
                      fVar7 = (float10)FUN_004785c0(&DAT_00634f3c,*(undefined4 *)(param_1 + 0x18));
                      *(float *)(param_1 + 0x18) = (float)fVar7;
                      uVar6 = *puVar1 | 0x40;
                    }
                    else {
                      piVar3 = (int *)FUN_004790e0(local_c);
                      iVar4 = __strcmpi((char *)(*piVar3 + 6),s_MinInVisibleTime_006395e0);
                      FUN_00475e70();
                      if (iVar4 == 0) {
                        fVar7 = (float10)FUN_004785c0(s_MinInVisibleTime_006395e0,
                                                      *(undefined4 *)(param_1 + 0x1c));
                        *(float *)(param_1 + 0x1c) = (float)fVar7;
                        uVar6 = *puVar1 | 0x80;
                      }
                      else {
                        piVar3 = (int *)FUN_004790e0(local_8);
                        iVar4 = __strcmpi((char *)(*piVar3 + 6),s_AllowAggressiveRemoval_006395f4);
                        FUN_00475e70();
                        if (iVar4 == 0) {
                          uVar2 = FUN_00478510(s_AllowAggressiveRemoval_006395f4,param_1[2]);
                          param_1[2] = uVar2;
                          uVar6 = *puVar1 | 0x100;
                        }
                        else {
                          piVar3 = (int *)FUN_004790e0(local_4);
                          iVar4 = __strcmpi((char *)(*piVar3 + 6),
                                            s_MaxCollisionsWithVehicles_0063a080);
                          FUN_00475e70();
                          if (iVar4 != 0) goto LAB_0050d943;
                          uVar5 = FUN_00478670(s_MaxCollisionsWithVehicles_0063a080,
                                               *(undefined4 *)(param_1 + 4));
                          *(undefined4 *)(param_1 + 4) = uVar5;
                          uVar6 = *puVar1 | 0x200;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *puVar1 = uVar6;
        local_30 = local_30 + 1;
      }
LAB_0050d943:
      local_2c = local_2c + 1;
      iVar4 = local_30;
    } while (local_2c < (int)(uint)*(ushort *)(param_2 + 8));
  }
  return iVar4;
}


