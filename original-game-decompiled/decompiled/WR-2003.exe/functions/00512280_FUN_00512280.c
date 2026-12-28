
/* ==== FUN_00512280 @ 00512280 ==== 
 * signature: undefined FUN_00512280(void)
 * body: 00512280-0051252d;0051252f-00512630
 */

int __thiscall FUN_00512280(undefined1 *param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint *puVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  float10 fVar8;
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
  
  puVar2 = param_3;
  iVar1 = param_2;
  local_30 = 0;
  local_2c = 0;
  iVar5 = 0;
  if (*(short *)(param_2 + 8) != 0) {
    do {
      piVar4 = (int *)FUN_0047b440(&param_2);
      param_3 = (uint *)__strcmpi((char *)(*piVar4 + 6),s_WildCard_0064a464);
      FUN_004780a0();
      if (param_3 != (uint *)0x0) {
        piVar4 = (int *)FUN_0047b440(local_28);
        param_3 = (uint *)__strcmpi((char *)(*piVar4 + 6),s_RemovePhysicsObject_0064a450);
        FUN_004780a0();
        if (param_3 == (uint *)0x0) {
          uVar3 = FUN_0047a860(s_RemovePhysicsObject_0064a450,*param_1);
          *param_1 = uVar3;
          uVar7 = *puVar2 | 1;
        }
        else {
          piVar4 = (int *)FUN_0047b440(local_24);
          param_3 = (uint *)__strcmpi((char *)(*piVar4 + 6),s_IgnoreNoFade_0064a440);
          FUN_004780a0();
          if (param_3 == (uint *)0x0) {
            uVar3 = FUN_0047a860(s_IgnoreNoFade_0064a440,param_1[1]);
            param_1[1] = uVar3;
            uVar7 = *puVar2 | 2;
          }
          else {
            piVar4 = (int *)FUN_0047b440(local_20);
            param_3 = (uint *)__strcmpi((char *)(*piVar4 + 6),s_MaxSimulationTime_00647a78);
            FUN_004780a0();
            if (param_3 == (uint *)0x0) {
              fVar8 = (float10)FUN_0047a910(s_MaxSimulationTime_00647a78,
                                            *(undefined4 *)(param_1 + 8));
              *(float *)(param_1 + 8) = (float)fVar8;
              uVar7 = *puVar2 | 4;
            }
            else {
              piVar4 = (int *)FUN_0047b440(local_1c);
              param_3 = (uint *)__strcmpi((char *)(*piVar4 + 6),
                                          s_MaxTimeSinceFirstCollision_00647a5c);
              FUN_004780a0();
              if (param_3 == (uint *)0x0) {
                fVar8 = (float10)FUN_0047a910(s_MaxTimeSinceFirstCollision_00647a5c,
                                              *(undefined4 *)(param_1 + 0xc));
                *(float *)(param_1 + 0xc) = (float)fVar8;
                uVar7 = *puVar2 | 8;
              }
              else {
                piVar4 = (int *)FUN_0047b440(local_18);
                param_3 = (uint *)__strcmpi((char *)(*piVar4 + 6),s_DelayBeforeFade_00647a8c);
                FUN_004780a0();
                if (param_3 == (uint *)0x0) {
                  fVar8 = (float10)FUN_0047a910(s_DelayBeforeFade_00647a8c,
                                                *(undefined4 *)(param_1 + 0x10));
                  *(float *)(param_1 + 0x10) = (float)fVar8;
                  uVar7 = *puVar2 | 0x10;
                }
                else {
                  piVar4 = (int *)FUN_0047b440(local_14);
                  param_3 = (uint *)__strcmpi((char *)(*piVar4 + 6),s_FadeTime_0063a054);
                  FUN_004780a0();
                  if (param_3 == (uint *)0x0) {
                    fVar8 = (float10)FUN_0047a910(s_FadeTime_0063a054,
                                                  *(undefined4 *)(param_1 + 0x14));
                    *(float *)(param_1 + 0x14) = (float)fVar8;
                    uVar7 = *puVar2 | 0x20;
                  }
                  else {
                    piVar4 = (int *)FUN_0047b440(local_10);
                    param_3 = (uint *)__strcmpi((char *)(*piVar4 + 6),&DAT_00643290);
                    FUN_004780a0();
                    if (param_3 == (uint *)0x0) {
                      fVar8 = (float10)FUN_0047a910(&DAT_00643290,*(undefined4 *)(param_1 + 0x18));
                      *(float *)(param_1 + 0x18) = (float)fVar8;
                      uVar7 = *puVar2 | 0x40;
                    }
                    else {
                      piVar4 = (int *)FUN_0047b440(local_c);
                      param_3 = (uint *)__strcmpi((char *)(*piVar4 + 6),s_MinInVisibleTime_00647a30)
                      ;
                      FUN_004780a0();
                      if (param_3 == (uint *)0x0) {
                        fVar8 = (float10)FUN_0047a910(s_MinInVisibleTime_00647a30,
                                                      *(undefined4 *)(param_1 + 0x1c));
                        *(float *)(param_1 + 0x1c) = (float)fVar8;
                        uVar7 = *puVar2 | 0x80;
                      }
                      else {
                        piVar4 = (int *)FUN_0047b440(local_8);
                        param_3 = (uint *)__strcmpi((char *)(*piVar4 + 6),
                                                    s_AllowAggressiveRemoval_00647a44);
                        FUN_004780a0();
                        if (param_3 == (uint *)0x0) {
                          uVar3 = FUN_0047a860(s_AllowAggressiveRemoval_00647a44,param_1[2]);
                          param_1[2] = uVar3;
                          uVar7 = *puVar2 | 0x100;
                        }
                        else {
                          piVar4 = (int *)FUN_0047b440(local_4);
                          iVar5 = __strcmpi((char *)(*piVar4 + 6),
                                            s_MaxCollisionsWithVehicles_00648500);
                          FUN_004780a0();
                          if (iVar5 != 0) goto LAB_0051260c;
                          uVar6 = FUN_0047a9c0(s_MaxCollisionsWithVehicles_00648500,
                                               *(undefined4 *)(param_1 + 4));
                          *(undefined4 *)(param_1 + 4) = uVar6;
                          uVar7 = *puVar2 | 0x200;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        *puVar2 = uVar7;
        local_30 = local_30 + 1;
      }
LAB_0051260c:
      local_2c = local_2c + 1;
      iVar5 = local_30;
    } while (local_2c < (int)(uint)*(ushort *)(iVar1 + 8));
  }
  return iVar5;
}


