
/* ==== FUN_004838c0 @ 004838c0 ==== 
 * signature: undefined FUN_004838c0(void)
 * body: 004838c0-00483a74
 */

int __thiscall
FUN_004838c0(int param_1,int *param_2,int param_3,int *param_4,float param_5,float param_6)

{
  ushort uVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_38;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  uint local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined1 local_8 [8];
  
  FUN_00475cf0();
  if (*(int *)(param_1 + 0x44) != 2) {
    uVar1 = *(ushort *)(*param_2 + 2);
    FUN_00475e70();
    return uVar1 - 1;
  }
  local_24 = param_6 - param_5;
  uVar5 = (uint)*(ushort *)(*param_2 + 2);
  param_5 = (float)(uVar5 - 1);
  local_20 = uVar5;
  if (param_3 < (int)uVar5) {
    iVar7 = 1 - param_3;
    iVar6 = param_3;
    local_1c = iVar7;
    do {
      if ((*(char *)(iVar6 + 6 + *param_2) == ' ') || (iVar8 = (int)param_5, iVar6 == uVar5 - 1)) {
        uVar3 = FUN_00475730(local_30,param_3,iVar7 + iVar6);
        FUN_00475eb0(uVar3);
        FUN_00475e70();
        uVar5 = (uint)*(ushort *)(local_38 + 2);
        local_2c = *(undefined4 *)(param_1 + 0x18);
        iVar7 = *param_4;
        iVar8 = 0;
        local_18 = 0.0;
        local_14 = 0.0;
        if (uVar5 != 0) {
          do {
            local_28 = CONCAT31(local_28._1_3_,*(undefined1 *)(iVar8 + 6 + local_38));
            pfVar4 = (float *)FUN_004830b0(local_8,local_28,local_2c);
            local_c = pfVar4[1];
            local_10 = *pfVar4;
            if (local_14 < local_c) {
              local_14 = local_c;
            }
            iVar8 = iVar8 + 1;
            local_18 = local_18 + local_10 + *(float *)(iVar7 + 0x1430);
          } while (iVar8 < (int)uVar5);
        }
        fVar2 = (float)uVar5;
        if (*(float *)(param_1 + 0x28) == 0.0) {
          fVar2 = *(float *)(*(int *)(param_1 + 0x20) + 0x1430) * fVar2 +
                  fVar2 * *(float *)(param_1 + 0x2c) + local_18;
        }
        else {
          fVar2 = fVar2 * *(float *)(param_1 + 0x28);
        }
        uVar5 = local_20;
        iVar7 = local_1c;
        iVar8 = iVar6;
        if (local_24 <= fVar2) break;
      }
      param_5 = (float)iVar8;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar5);
  }
  FUN_00475e70();
  return (int)param_5;
}


