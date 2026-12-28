
/* ==== FUN_0049f750 @ 0049f750 ==== 
 * signature: undefined FUN_0049f750(void)
 * body: 0049f750-0049f9ed
 */

undefined4 * __thiscall
FUN_0049f750(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5,char param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *local_48;
  uint local_44;
  int local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined1 local_34 [52];
  
  puVar2 = param_2;
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  piVar4 = (int *)FUN_00489760(&local_44,param_2);
  FUN_00475330(local_3c,s__s__d_0063420c,*piVar4 + 6,uVar7);
  FUN_00475e70();
  local_38 = FUN_004a00c0(param_3);
  FUN_004774d0(s_CORONA_00634204);
  FUN_00478720(&local_40,s_Texture_006341f0,s_corona_tga_006341f8);
  puVar8 = (undefined4 *)0x0;
  local_48 = (undefined4 *)0x0;
  param_3._0_1_ = '\x01';
  local_44 = 0;
  if (puVar2[0x3c] != 0) {
    do {
      uVar1 = *(uint *)(puVar2[0x3a] + local_44 * 4);
      if (uVar1 != 0) {
        cVar3 = FUN_004079d0(&DAT_0065891c);
        puVar8 = (undefined4 *)(-(uint)(cVar3 != '\0') & uVar1);
        if ((puVar8 == (undefined4 *)0x0) || (local_48 != (undefined4 *)0x0)) {
          param_3._0_1_ = '\0';
          puVar8 = local_48;
          break;
        }
        puVar8[1] = puVar8[1] + 1;
        local_48 = puVar8;
      }
      local_44 = local_44 + 1;
    } while (local_44 < (uint)puVar2[0x3c]);
  }
  puVar5 = (undefined4 *)thunk_FUN_00479a60(0x8c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    param_4 = (undefined4 *)param_4[0x16];
    FUN_0049d650(local_3c,param_1);
    puVar5[0x22] = 0;
    *puVar5 = &PTR_FUN_0060c3e4;
    iVar6 = thunk_FUN_00479a60(0x188);
    if (iVar6 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_005fab80(puVar2,local_40 + 6,param_4);
    }
    puVar5[0x22] = uVar7;
    FUN_0049e830(0);
  }
  param_2 = (undefined4 *)((uint)param_2 & 0xffffff00);
  FUN_0049faa0(local_38,puVar8,&param_2);
  if (((char)param_3 != '\0') || ((char)param_2 != '\0')) {
    if (puVar8 != (undefined4 *)0x0) {
      FUN_00575fa0();
      (**(code **)(*(int *)puVar8[6] + 0xa0))(&param_4,puVar8);
      if ((param_4 != (undefined4 *)0x0) &&
         (iVar6 = param_4[1], param_4[1] = iVar6 + -1, iVar6 + -1 == 0)) {
        (**(code **)*param_4)(1);
      }
    }
    if (((char)param_2 != '\0') || (((char)param_3 != '\0' && (param_6 != '\0')))) {
      puVar8 = (undefined4 *)FUN_00481fc0(local_34,puVar5[0x22] + 0x2c);
      puVar9 = (undefined4 *)(puVar5[0x22] + 0x2c);
      for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      uVar7 = FUN_00588af0();
      FUN_00588aa0(uVar7);
      piVar4 = (int *)puVar2[6];
      (**(code **)(*piVar4 + 0xa0))(&param_6,puVar2);
      if ((param_4 != (undefined4 *)0x0) &&
         (iVar6 = param_4[1], param_4[1] = iVar6 + -1, iVar6 + -1 == 0)) {
        (**(code **)*param_4)(1);
      }
      (**(code **)(*piVar4 + 0x9c))(puVar5[0x22],1);
      puVar8 = local_48;
    }
  }
  if (puVar8 != (undefined4 *)0x0) {
    piVar4 = puVar8 + 1;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      (**(code **)*puVar8)(1);
    }
  }
  FUN_00475e70();
  FUN_00475e70();
  piVar4 = puVar2 + 1;
  *piVar4 = *piVar4 + -1;
  if (*piVar4 == 0) {
    (**(code **)*puVar2)(1);
  }
  return puVar5;
}


