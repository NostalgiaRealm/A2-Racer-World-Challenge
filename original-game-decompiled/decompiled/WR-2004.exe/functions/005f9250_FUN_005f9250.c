
/* ==== FUN_005f9250 @ 005f9250 ==== 
 * signature: undefined FUN_005f9250(void)
 * body: 005f9250-005f94a6
 */

undefined2 __thiscall FUN_005f9250(int param_1,float param_2,uint param_3)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float **ppfVar8;
  float *apfStack_54 [2];
  int iStack_4c;
  int iStack_48;
  float *pfStack_44;
  int iStack_40;
  float *pfStack_3c;
  int local_28;
  int local_24;
  float local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((param_2 < *(float *)(param_1 + 4)) || (*(float *)(param_1 + 8) < param_2)) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x20);
  local_14 = param_3;
  iVar6 = 0;
  local_18 = param_2;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  param_3 = param_3 & 0xffffff00;
  if (*(ushort *)(param_1 + 0x24) != 0) {
    local_24 = *(ushort *)(param_1 + 0x24) - 1;
    local_28 = 0;
    iVar3 = (uint)(*(int *)(param_1 + 0x28) != 0) * 2 + -1;
    do {
      pfStack_3c = &param_2;
      iVar6 = (local_24 + local_28) / 2;
      puVar7 = (undefined4 *)(*piVar1 + iVar6 * 0x18);
      ppfVar8 = apfStack_54;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *ppfVar8 = (float *)*puVar7;
        puVar7 = puVar7 + 1;
        ppfVar8 = ppfVar8 + 1;
      }
      iVar5 = (**(code **)(param_1 + 0x2c))();
      if (iVar5 == 0) {
        param_3 = CONCAT31(param_3._1_3_,1);
        goto LAB_005f9353;
      }
      iVar5 = (uint)(-1 < iVar5) * 2 + -1;
      if (iVar5 == iVar3) {
        local_28 = iVar6 + 1;
      }
      else {
        local_24 = iVar6 + -1;
      }
    } while (local_28 <= local_24);
    if (iVar5 == iVar3) {
      iVar6 = iVar6 + 1;
    }
  }
LAB_005f9353:
  if ((*(char *)(param_1 + 0x30) == '\0') || ((char)param_3 == '\0')) {
    pfVar2 = (float *)(*piVar1 + iVar6 * 0x18);
    pfStack_3c = (float *)(*(ushort *)(param_1 + 0x24) + 1);
    iVar6 = *piVar1 + (uint)*(ushort *)(param_1 + 0x24) * 0x18;
    pfStack_44 = pfVar2;
    if ((uint)*(ushort *)(param_1 + 0x26) < pfStack_3c) {
      iStack_40 = 0x5f938a;
      param_3 = FUN_004bf5f0();
      pfStack_3c = (float *)&param_3;
      iStack_40 = 0x5f9398;
      iVar3 = FUN_005f9ae0();
      iStack_48 = *piVar1;
      iStack_4c = 0x5f93a5;
      iStack_40 = iVar3;
      iStack_4c = FUN_005f9b20();
      apfStack_54[0] = &local_18;
      apfStack_54[1] = (float *)0x1;
      uVar4 = FUN_005f9b50();
      FUN_005f9b20(pfVar2,iVar6,uVar4);
      FUN_00479a20(*piVar1,(uint)*(ushort *)(param_1 + 0x26) * 0x18);
      *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
      *piVar1 = iVar3;
      *(undefined2 *)(param_1 + 0x26) = (undefined2)param_3;
      *(undefined1 *)(param_1 + 0x34) = 0;
      return 1;
    }
    iVar3 = (iVar6 - (int)pfVar2) / 0x18;
    iStack_40 = iVar6;
    if (iVar3 < 1) {
      pfStack_3c = pfVar2 + 6;
      iStack_48 = 0x5f941c;
      FUN_005f9b20();
      iStack_4c = 1 - iVar3;
      apfStack_54[1] = &local_18;
      apfStack_54[0] = (float *)0x5f942f;
      iStack_48 = iVar6;
      FUN_005f9b50();
      if (0 < iVar3) {
        do {
          pfStack_3c = &local_18;
          iStack_40 = 0x5f9442;
          FUN_005f9600();
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
        *(undefined1 *)(param_1 + 0x34) = 0;
        return 1;
      }
    }
    else {
      iStack_48 = 0x5f946b;
      pfStack_44 = (float *)(iVar6 + -0x18);
      pfStack_3c = (float *)iVar6;
      FUN_005f9b20();
      apfStack_54[0] = (float *)0x5f9473;
      apfStack_54[1] = pfVar2;
      iStack_4c = iVar6 + -0x18;
      iStack_48 = iVar6;
      FUN_005f9bd0();
      apfStack_54[0] = pfVar2;
      FUN_005f9b90(&local_18,1);
    }
    *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
  }
  *(undefined1 *)(param_1 + 0x34) = 0;
  return 1;
}


