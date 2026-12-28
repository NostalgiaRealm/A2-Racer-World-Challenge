
/* ==== FUN_00603110 @ 00603110 ==== 
 * signature: undefined FUN_00603110(void)
 * body: 00603110-006032b7
 */

void __thiscall FUN_00603110(int *param_1,int *param_2,int param_3,int *param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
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
    iVar6 = 0;
    local_40 = 0;
    local_38 = 0;
    (**(code **)(*(int *)*param_1 + 0xc))(param_2[1] + local_34,&local_40,&local_38);
    if (local_40 == 0) {
      if (local_38 != 0) goto LAB_00603276;
    }
    else {
      iVar2 = DAT_0066f234 * 2;
      DAT_0066f234 = DAT_0066f234 + 1;
      *(undefined4 **)(param_3 + *param_4 * 4) = &DAT_0066ea08 + iVar2;
      piVar1 = *(int **)(param_3 + *param_4 * 4);
      *piVar1 = local_40;
      iVar2 = DAT_0066f238 * 0x10;
      DAT_0066f238 = DAT_0066f238 + (uint)*(ushort *)(local_40 + 0xc);
      piVar1[1] = (int)(&DAT_0065a5f8 + iVar2);
      uVar5 = (uint)*(ushort *)(*piVar1 + 0xc);
      iVar2 = 0;
      if (uVar5 != 0) {
        iStack_3c = 0;
        do {
          puVar4 = (undefined4 *)(*(int *)(*piVar1 + 8) + iVar6);
          uStack_1c = *puVar4;
          uStack_18 = puVar4[1];
          uStack_14 = puVar4[2];
          iVar2 = iVar2 + 1;
          puVar4 = (undefined4 *)(*(int *)(*piVar1 + 8) + (iVar2 % (int)uVar5) * 0xc);
          uStack_28 = *puVar4;
          uStack_24 = puVar4[1];
          uStack_20 = puVar4[2];
          puVar4 = (undefined4 *)FUN_0058b2a0(&uStack_1c,&uStack_28,param_5);
          puVar3 = (undefined4 *)(piVar1[1] + iStack_3c);
          *puVar3 = *puVar4;
          puVar3[1] = puVar4[1];
          puVar3[2] = puVar4[2];
          puVar3[3] = puVar4[3];
          iStack_3c = iStack_3c + 0x10;
          iVar6 = iVar6 + 0xc;
          param_1 = local_2c;
        } while (iVar2 < (int)uVar5);
      }
      *param_4 = *param_4 + 1;
      if (local_38 == 0) {
        *param_1 = 0;
        return;
      }
LAB_00603276:
      if (*param_1 != local_38) {
        *param_1 = local_38;
      }
    }
    local_30 = local_30 + 1;
    local_34 = local_34 + 0x10;
    if ((int)(uint)*(ushort *)(*param_2 + 0xc) <= local_30) {
      return;
    }
  } while( true );
}


