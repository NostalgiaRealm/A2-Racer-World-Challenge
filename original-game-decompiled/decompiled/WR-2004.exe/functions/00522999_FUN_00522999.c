
/* ==== FUN_00522999 @ 00522999 ==== 
 * signature: undefined FUN_00522999(void)
 * body: 00522999-00523034
 */

void __fastcall FUN_00522999(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined1 local_50 [8];
  undefined1 local_48 [4];
  undefined1 local_44 [8];
  undefined1 local_3c [4];
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  local_8 = FUN_00535ae0();
  *(undefined4 *)(param_1 + 0x7c) = 2;
  piVar2 = (int *)FUN_00535c80(0);
  (**(code **)(*piVar2 + 0x94))();
  iVar3 = FUN_005364b0();
  if (iVar3 == 0) {
    iVar3 = FUN_00535ba0();
    if (iVar3 == 0) {
      cVar1 = FUN_00535bc0();
      if (cVar1 == '\0') {
        cVar1 = FUN_00535be0();
        if (cVar1 != '\0') {
          uVar6 = 0;
          uVar4 = 6;
          thunk_FUN_00480530(6,0);
          FUN_00534bc0();
          FUN_005027f0(uVar4,uVar6);
          piVar2 = (int *)FUN_00535c20(0);
          (**(code **)(*piVar2 + 0x94))();
          piVar2 = (int *)FUN_00535c40(0);
          (**(code **)(*piVar2 + 0x94))();
          piVar2 = (int *)FUN_00535c80(1);
          (**(code **)(*piVar2 + 0x94))();
          uVar4 = FUN_00536840(0xbda);
          FUN_00517103(uVar4);
          uVar4 = FUN_00535c60(&DAT_00657e89);
          FUN_00517146(uVar4);
          for (local_38 = 0; local_38 < 0x28; local_38 = local_38 + 1) {
            uVar4 = 0;
            iVar3 = local_38 + 1;
            FUN_00534be0(iVar3,0);
            FUN_00533540(iVar3,uVar4);
          }
          for (local_38 = 0; local_38 < 0x18; local_38 = local_38 + 1) {
            uVar4 = 0;
            iVar3 = local_38 + 1;
            FUN_00534be0(iVar3,0);
            FUN_00533560(iVar3,uVar4);
          }
          uVar4 = 0;
          FUN_00534be0(0);
          FUN_00533580(uVar4);
          thunk_FUN_00480530();
          local_34 = FUN_00534bc0();
          FUN_00475d20(s_Congrat5_0063dae4);
          puVar7 = local_58;
          FUN_005351e0(puVar7);
          FUN_00502320(puVar7);
          FUN_00475e70();
          FUN_00535ac0(0);
        }
      }
      else {
        piVar2 = (int *)FUN_00535c20(0);
        (**(code **)(*piVar2 + 0x94))();
        piVar2 = (int *)FUN_00535c40(0);
        (**(code **)(*piVar2 + 0x94))();
        uVar4 = FUN_00536840(0xbd4);
        FUN_00517103(uVar4);
        uVar4 = FUN_00535c60(&DAT_00657e88);
        FUN_00517146(uVar4);
        uVar4 = 0;
        FUN_00534be0(0);
        FUN_00533580(uVar4);
        thunk_FUN_00480530();
        local_30 = FUN_00534bc0();
        FUN_00475d20(s_Congrat4_0063dad8);
        puVar7 = local_54;
        FUN_005351e0(puVar7);
        FUN_00502320(puVar7);
        FUN_00475e70();
        FUN_00535aa0(0);
        cVar1 = FUN_00535be0();
        if (cVar1 != '\0') {
          *(undefined4 *)(param_1 + 0x7c) = 1;
        }
      }
    }
    else {
      local_2c = FUN_00535ba0();
      piVar2 = (int *)FUN_00535c20(1);
      (**(code **)(*piVar2 + 0x94))();
      piVar2 = (int *)FUN_00535c40(0);
      (**(code **)(*piVar2 + 0x94))();
      uVar4 = FUN_00536840(0xbed);
      FUN_00517103(uVar4);
      FUN_0051704f(local_48,local_2c);
      uVar4 = FUN_004a6880();
      uVar4 = FUN_00535c60(uVar4);
      FUN_00517146(uVar4);
      FUN_00475e70();
      iVar3 = local_2c;
      thunk_FUN_00480530(local_2c);
      FUN_005335c0();
      FUN_00534050();
      uVar4 = FUN_00533740(iVar3);
      iVar3 = local_2c;
      FUN_005340e0(local_2c,uVar4);
      FUN_00535b80(iVar3);
      FUN_00508b20(uVar4);
      FUN_00535c20();
      local_20 = FUN_00469100();
      uVar9 = 0;
      uVar6 = 8;
      uVar4 = extraout_ECX_00;
      FUN_0041b5b0(local_20);
      FUN_00535ca0(uVar4,uVar6,uVar9);
      iVar3 = local_2c;
      FUN_005340e0(local_2c);
      FUN_00535b80(iVar3);
      uVar4 = FUN_00535b40();
      FUN_00486270(uVar4);
      FUN_005668b0(0xbf800000,1);
      FUN_00566b50();
      FUN_00566ed0();
      local_24 = 0x14;
      uVar4 = 0;
      iVar3 = local_2c;
      FUN_00534be0(local_2c,0);
      FUN_00533540(iVar3,uVar4);
      uVar4 = 0;
      iVar3 = local_2c + 0x14;
      FUN_00534be0(iVar3,0);
      FUN_00533540(iVar3,uVar4);
      thunk_FUN_00480530();
      local_28 = FUN_00534bc0();
      FUN_00475d20(s_Congrat3_0063dacc);
      puVar7 = local_50;
      FUN_005351e0(puVar7);
      FUN_00502320(puVar7);
      FUN_00475e70();
      FUN_00535a80(0);
      cVar1 = FUN_00535bc0();
      if ((cVar1 != '\0') || (cVar1 = FUN_00535be0(), cVar1 != '\0')) {
        *(undefined4 *)(param_1 + 0x7c) = 1;
      }
    }
  }
  else {
    local_1c = FUN_005364b0();
    piVar2 = (int *)FUN_00535c20(0);
    (**(code **)(*piVar2 + 0x94))();
    piVar2 = (int *)FUN_00535c40(1);
    (**(code **)(*piVar2 + 0x94))();
    uVar4 = FUN_00536840(0xbec);
    FUN_00517103(uVar4);
    uVar4 = FUN_00535c60(&DAT_00657e87);
    FUN_00517146(uVar4);
    uVar4 = local_1c;
    FUN_005340e0(local_1c);
    local_10 = FUN_00535b60(uVar4);
    uVar4 = local_1c;
    thunk_FUN_00480530(local_1c);
    FUN_005335c0();
    FUN_00534050();
    uVar4 = FUN_00533780(uVar4);
    FUN_00508090(uVar4);
    pcVar8 = s_NulUnlockedCar_0063dab0;
    FUN_00535c00(s_NulUnlockedCar_0063dab0,&DAT_00658890);
    piVar2 = (int *)FUN_00404680();
    (**(code **)(*piVar2 + 0x50))();
    local_c = (int *)FUN_00533c80(pcVar8);
    local_18 = 0;
    while (uVar5 = FUN_00533cc0(), local_18 < uVar5) {
      (**(code **)(*local_c + 0xa4))(local_3c,local_18);
      FUN_0048ba30();
      local_18 = local_18 + 1;
    }
    FUN_00535b00(0x40f00000);
    uVar4 = FUN_005b3d30(1);
    (**(code **)(*local_c + 0x9c))(uVar4);
    uVar6 = FUN_00535b20(0);
    uVar4 = extraout_ECX;
    FUN_0041b5b0(local_c);
    FUN_00508950(uVar4,uVar6);
    FUN_00488940(uVar4,uVar6);
    FUN_005668b0(0xbf800000,1);
    FUN_00566b50();
    FUN_00566ed0();
    uVar6 = 0;
    uVar4 = local_1c;
    FUN_00534be0(local_1c,0);
    FUN_00533560(uVar4,uVar6);
    thunk_FUN_00480530();
    local_14 = FUN_00534bc0();
    FUN_00475d20(s_Congrat2_0063dac0);
    puVar7 = local_44;
    FUN_005351e0(puVar7);
    FUN_00502320(puVar7);
    FUN_00475e70();
    FUN_00535a60(0);
    iVar3 = FUN_00535ba0();
    if (((iVar3 != 0) || (cVar1 = FUN_00535bc0(), cVar1 != '\0')) ||
       (cVar1 = FUN_00535be0(), cVar1 != '\0')) {
      *(undefined4 *)(param_1 + 0x7c) = 1;
    }
  }
  return;
}


