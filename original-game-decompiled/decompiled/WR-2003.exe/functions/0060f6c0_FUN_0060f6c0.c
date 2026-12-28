
/* ==== FUN_0060f6c0 @ 0060f6c0 ==== 
 * signature: undefined FUN_0060f6c0(void)
 * body: 0060f6c0-0060f879
 */

void __thiscall FUN_0060f6c0(int *param_1,int *param_2,int param_3,int *param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int *local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_30 = 0;
  if (*(short *)(*param_2 + 0xc) == 0) {
    return;
  }
  local_34 = 0;
  local_2c = param_1;
  do {
    local_40 = 0;
    local_38 = 0;
    (**(code **)(*(int *)*param_1 + 0xc))(local_34 + param_2[1],&local_40,&local_38);
    if (local_40 == 0) {
      if ((local_38 != 0) && (*param_1 != local_38)) {
LAB_0060f83a:
        *param_1 = local_38;
      }
    }
    else {
      iVar2 = DAT_0067d8ec * 2;
      DAT_0067d8ec = DAT_0067d8ec + 1;
      *(undefined4 **)(param_3 + *param_4 * 4) = &DAT_0067d0c0 + iVar2;
      piVar1 = *(int **)(param_3 + *param_4 * 4);
      *piVar1 = local_40;
      iVar2 = DAT_0067d8f0 * 0x10;
      iVar5 = 0;
      DAT_0067d8f0 = DAT_0067d8f0 + (uint)*(ushort *)(local_40 + 0xc);
      piVar1[1] = (int)(&DAT_00668cb0 + iVar2);
      uVar6 = (uint)*(ushort *)(*piVar1 + 0xc);
      iVar2 = 0;
      if (uVar6 != 0) {
        iStack_3c = 0;
        do {
          puVar4 = (undefined4 *)(*(int *)(*piVar1 + 8) + iVar5);
          uStack_1c = *puVar4;
          uStack_18 = puVar4[1];
          uStack_14 = puVar4[2];
          iVar2 = iVar2 + 1;
          puVar4 = (undefined4 *)(*(int *)(*piVar1 + 8) + (iVar2 % (int)uVar6) * 0xc);
          uStack_28 = *puVar4;
          uStack_24 = puVar4[1];
          uStack_20 = puVar4[2];
          puVar4 = (undefined4 *)FUN_00591f00(&uStack_1c,&uStack_28,param_5);
          puVar3 = (undefined4 *)(iStack_3c + piVar1[1]);
          *puVar3 = *puVar4;
          puVar3[1] = puVar4[1];
          puVar3[2] = puVar4[2];
          puVar3[3] = puVar4[3];
          iStack_3c = iStack_3c + 0x10;
          iVar5 = iVar5 + 0xc;
          param_1 = local_2c;
        } while (iVar2 < (int)uVar6);
      }
      *param_4 = *param_4 + 1;
      if (local_38 == 0) {
        *param_1 = 0;
        return;
      }
      if (*param_1 != local_38) goto LAB_0060f83a;
    }
    local_34 = local_34 + 0x10;
    local_30 = local_30 + 1;
    if ((int)(uint)*(ushort *)(*param_2 + 0xc) <= local_30) {
      return;
    }
  } while( true );
}


