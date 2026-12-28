
/* ==== FUN_0052a896 @ 0052a896 ==== 
 * signature: undefined FUN_0052a896(void)
 * body: 0052a896-0052ac18
 */

undefined4 __thiscall FUN_0052a896(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  undefined1 local_8 [4];
  
  FUN_00475cf0();
  if (param_3 < 0x186a1) {
    thunk_FUN_00480530(param_3);
    FUN_005335c0();
    FUN_00536b20();
    uVar1 = FUN_0047a5d0(param_3);
    FUN_00475eb0(uVar1);
  }
  else {
    iVar2 = param_3;
    FUN_004199b0(param_3);
    uVar1 = FUN_0047a5d0(iVar2);
    FUN_00475eb0(uVar1);
    iVar2 = FUN_00535200();
    if (iVar2 == 0) {
      thunk_FUN_00480530(param_3);
      FUN_005335c0();
      FUN_00536b20();
      uVar1 = FUN_0047a5d0(param_3);
      FUN_00475eb0(uVar1);
    }
  }
  FUN_00475d20(PTR_s__NAME_OF_GAME__0063cabc);
  local_c = FUN_00475590(local_10,0);
  FUN_00475e70();
  while (-1 < local_c) {
    uVar1 = 0xffffffff;
    sVar3 = _strlen(PTR_s__NAME_OF_GAME__0063cabc);
    uVar1 = FUN_00475730(local_1c,local_c + sVar3,uVar1);
    puVar6 = local_20;
    FUN_00534be0(puVar6,uVar1);
    uVar4 = FUN_00534050();
    puVar5 = local_18;
    FUN_00475730(local_14,0,local_c);
    FUN_00475820(puVar5,uVar4);
    uVar1 = FUN_00475820(puVar6,uVar1);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475d20(PTR_s__NAME_OF_GAME__0063cabc);
    local_c = FUN_00475590(local_24,0);
    FUN_00475e70();
  }
  FUN_00475d20(PTR_s__SIZE_OF_SAVEGAME__0063cad4);
  local_c = FUN_00475590(local_28,0);
  FUN_00475e70();
  while (-1 < local_c) {
    uVar1 = 0xffffffff;
    sVar3 = _strlen(PTR_s__SIZE_OF_SAVEGAME__0063cad4);
    uVar1 = FUN_00475730(local_38,local_c + sVar3,uVar1);
    puVar6 = local_3c;
    uVar4 = FUN_00475330(local_30,&DAT_0063dfc0,
                         ((int)(*(int *)(param_1 + 0xa4) +
                               (*(int *)(param_1 + 0xa4) >> 0x1f & 0x3ffU)) >> 10) + 1,puVar6,uVar1)
    ;
    puVar5 = local_34;
    FUN_00475730(local_2c,0,local_c);
    FUN_00475820(puVar5,uVar4);
    uVar1 = FUN_00475820(puVar6,uVar1);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475d20(PTR_s__SIZE_OF_SAVEGAME__0063cad4);
    local_c = FUN_00475590(local_40,0);
    FUN_00475e70();
  }
  FUN_00475d20(PTR_s__NUMBER_OF_SLOT__0063caec);
  local_c = FUN_00475590(local_44,0);
  FUN_00475e70();
  while (-1 < local_c) {
    uVar1 = 0xffffffff;
    sVar3 = _strlen(PTR_s__NUMBER_OF_SLOT__0063caec);
    uVar1 = FUN_00475730(local_54,local_c + sVar3,uVar1);
    puVar6 = local_58;
    uVar4 = FUN_00475330(local_4c,&DAT_0063dfc4,1,puVar6,uVar1);
    puVar5 = local_50;
    FUN_00475730(local_48,0,local_c);
    FUN_00475820(puVar5,uVar4);
    uVar1 = FUN_00475820(puVar6,uVar1);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475d20(PTR_s__NUMBER_OF_SLOT__0063caec);
    local_c = FUN_00475590(local_5c,0);
    FUN_00475e70();
  }
  FUN_00475e60(local_8);
  FUN_00475e70();
  return param_2;
}


