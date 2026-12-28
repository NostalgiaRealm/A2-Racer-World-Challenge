
/* ==== FUN_00518945 @ 00518945 ==== 
 * signature: undefined FUN_00518945(void)
 * body: 00518945-00518f7a
 */

void FUN_00518945(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined1 local_5c [12];
  undefined4 local_50;
  int local_4c;
  uint local_48;
  int local_44;
  undefined1 local_40 [4];
  uint local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  float *local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = param_2;
  local_10 = FUN_00533c80(&DAT_0065885c);
  if (local_10 != 0) {
    local_14 = (float *)FUN_00533ed0();
    if (local_14 != (float *)0x0) {
      local_18 = 0;
      while( true ) {
        uVar1 = FUN_00533e90();
        if ((int)(uVar1 & 0xffff) <= local_18) break;
        local_1c = 0;
        while( true ) {
          FUN_005340e0();
          iVar2 = FUN_00534090();
          if (iVar2 <= local_1c) break;
          iVar2 = local_1c;
          FUN_005340e0(local_1c);
          local_20 = FUN_005340b0(iVar2);
          pfVar3 = (float *)FUN_00534050();
          fVar6 = (float10)FUN_00533e00(*local_14 - *pfVar3);
          if (fVar6 < (float10)0.004) {
            iVar2 = FUN_00534050();
            fVar6 = (float10)FUN_00533e00(local_14[1] - *(float *)(iVar2 + 4));
            if (fVar6 < (float10)0.004) {
              iVar2 = FUN_00534050();
              fVar6 = (float10)FUN_00533e00(local_14[2] - *(float *)(iVar2 + 8));
              if (fVar6 < (float10)0.004) {
                pfVar3 = (float *)FUN_00534070();
                *local_14 = *pfVar3;
                iVar2 = FUN_00534070();
                local_14[1] = *(float *)(iVar2 + 4);
                iVar2 = FUN_00534070();
                local_14[2] = *(float *)(iVar2 + 8);
              }
            }
          }
          local_1c = local_1c + 1;
        }
        local_14 = local_14 + 4;
        local_18 = local_18 + 1;
      }
      uVar8 = 4;
      FUN_00533e70(4);
      FUN_00533e40(uVar8);
    }
  }
  local_8 = FUN_00533c80(&DAT_0065897c);
  if (local_8 != 0) {
    puVar9 = &DAT_00658750;
    FUN_00566750(3);
    local_24 = FUN_00533c80(puVar9);
    if (local_24 != 0) {
      local_28 = 0;
      while( true ) {
        FUN_005340e0();
        iVar2 = FUN_00534090();
        if (iVar2 <= local_28) break;
        iVar2 = local_28;
        FUN_005340e0(local_28);
        local_30 = FUN_005340b0(iVar2);
        pfVar3 = (float *)FUN_00533f20();
        pfVar4 = (float *)FUN_00534050();
        fVar6 = (float10)FUN_00533e00(*pfVar3 - *pfVar4);
        if (fVar6 < (float10)0.004) {
          iVar2 = FUN_00533f20();
          iVar5 = FUN_00534050();
          fVar6 = (float10)FUN_00533e00(*(float *)(iVar2 + 4) - *(float *)(iVar5 + 4));
          if (fVar6 < (float10)0.004) {
            iVar2 = FUN_00533f20();
            iVar5 = FUN_00534050();
            fVar6 = (float10)FUN_00533e00(*(float *)(iVar2 + 8) - *(float *)(iVar5 + 8));
            if (fVar6 < (float10)0.004) {
              uVar8 = FUN_00534070();
              FUN_00533ef0(uVar8);
            }
          }
        }
        pfVar3 = (float *)FUN_00533f70();
        pfVar4 = (float *)FUN_00534050();
        fVar6 = (float10)FUN_00533e00(*pfVar3 - *pfVar4);
        if (fVar6 < (float10)0.004) {
          iVar2 = FUN_00533f70();
          iVar5 = FUN_00534050();
          fVar6 = (float10)FUN_00533e00(*(float *)(iVar2 + 4) - *(float *)(iVar5 + 4));
          if (fVar6 < (float10)0.004) {
            iVar2 = FUN_00533f70();
            iVar5 = FUN_00534050();
            fVar6 = (float10)FUN_00533e00(*(float *)(iVar2 + 8) - *(float *)(iVar5 + 8));
            if (fVar6 < (float10)0.004) {
              uVar8 = FUN_00534070();
              FUN_00533f40(uVar8);
            }
          }
        }
        pfVar3 = (float *)FUN_00533fc0();
        pfVar4 = (float *)FUN_00534050();
        fVar6 = (float10)FUN_00533e00(*pfVar3 - *pfVar4);
        if (fVar6 < (float10)0.004) {
          iVar2 = FUN_00533fc0();
          iVar5 = FUN_00534050();
          fVar6 = (float10)FUN_00533e00(*(float *)(iVar2 + 4) - *(float *)(iVar5 + 4));
          if (fVar6 < (float10)0.004) {
            iVar2 = FUN_00533fc0();
            iVar5 = FUN_00534050();
            fVar6 = (float10)FUN_00533e00(*(float *)(iVar2 + 8) - *(float *)(iVar5 + 8));
            if (fVar6 < (float10)0.004) {
              uVar8 = FUN_00534070();
              FUN_00533f90(uVar8);
            }
          }
        }
        pfVar3 = (float *)FUN_00534010();
        pfVar4 = (float *)FUN_00534050();
        fVar6 = (float10)FUN_00533e00(*pfVar3 - *pfVar4);
        if (fVar6 < (float10)0.004) {
          iVar2 = FUN_00534010();
          iVar5 = FUN_00534050();
          fVar6 = (float10)FUN_00533e00(*(float *)(iVar2 + 4) - *(float *)(iVar5 + 4));
          if (fVar6 < (float10)0.004) {
            iVar2 = FUN_00534010();
            iVar5 = FUN_00534050();
            fVar6 = (float10)FUN_00533e00(*(float *)(iVar2 + 8) - *(float *)(iVar5 + 8));
            if (fVar6 < (float10)0.004) {
              uVar8 = FUN_00534070();
              FUN_00533fe0(uVar8);
            }
          }
        }
        local_28 = local_28 + 1;
      }
      local_2c = FUN_00403760();
      while (local_2c != 0) {
        local_34 = FUN_00533c80(&DAT_00655c3c);
        if (local_34 != 0) {
          local_38 = FUN_00534150();
          if (local_38 != 0) {
            local_44 = FUN_00450a60(&local_3c,local_40);
            if (local_44 != 0) {
              for (local_48 = 0; local_48 < local_3c; local_48 = local_48 + 1) {
                local_4c = 0;
                while( true ) {
                  FUN_005340e0();
                  iVar2 = FUN_00534090();
                  if (iVar2 <= local_4c) break;
                  iVar2 = local_4c;
                  FUN_005340e0(local_4c);
                  local_50 = FUN_005340b0(iVar2);
                  pfVar3 = (float *)FUN_00534620();
                  pfVar4 = (float *)FUN_00534050();
                  fVar6 = (float10)FUN_00533e00(*pfVar3 - *pfVar4);
                  if (fVar6 < (float10)0.004) {
                    iVar2 = FUN_00534620();
                    iVar5 = FUN_00534050();
                    fVar6 = (float10)FUN_00533e00(*(float *)(iVar2 + 4) - *(float *)(iVar5 + 4));
                    if (fVar6 < (float10)0.004) {
                      iVar2 = FUN_00534620();
                      iVar5 = FUN_00534050();
                      fVar6 = (float10)FUN_00533e00(*(float *)(iVar2 + 8) - *(float *)(iVar5 + 8));
                      if (fVar6 < (float10)0.004) {
                        iVar2 = FUN_00534070();
                        uVar8 = *(undefined4 *)(iVar2 + 8);
                        iVar2 = FUN_00534070(uVar8);
                        uVar7 = *(undefined4 *)(iVar2 + 4);
                        puVar9 = (undefined4 *)FUN_00534070(uVar7);
                        FUN_004fa7b0(*puVar9,uVar7,uVar8);
                        FUN_00534120(local_5c);
                      }
                    }
                  }
                  local_4c = local_4c + 1;
                }
                local_44 = local_44 + 0x14;
              }
            }
          }
        }
        local_2c = FUN_00533e20();
      }
    }
  }
  return;
}


